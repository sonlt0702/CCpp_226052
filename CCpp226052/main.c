#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "lib.h"
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

typedef struct
{
	int value; // giá trị của node
	int* next_node; // địa chỉ của node kế tiếp
} node;

typedef struct
{
	node* root_node; // địa chỉ của node đầu tiên
	int size;
} linked_list;

void linked_list_init(linked_list* ll)
{
	ll->root_node = NULL;
	ll->size = 0;
}

void linked_list_add_node(linked_list* ll, int value)
{
	// khởi tạo 1 node
	node* n = malloc(sizeof(node));
	n->value = value;
	n->next_node = NULL;
	// kiểm tra có phải node đầu tiên hay không
	if (ll->root_node == NULL)
	{
		ll->root_node = n;
		ll->size++;
	}
	else
	{
		// xử lý cho trường hợp không phải node đầu
		node* temp = ll->root_node;
		while (temp->next_node != NULL)
		{
			temp = (node*)temp->next_node;
		}
		temp->next_node = n;
		ll->size++;
	}

}

void linked_list_show_all_node(linked_list* ll)
{
	node* temp = ll->root_node;
	int i = 0;
	while (temp->next_node != NULL)
	{
		printf("gia tri cua node tai vi tri %d: %d\n", i, temp->value);
		temp = (node*)temp->next_node;
		i++;
	}
	printf("gia tri cua node tai vi tri %d: %d\n", i, temp->value);

}
int linked_list_get_value(linked_list* ll, int index)
{
	if (index >= ll->size || index < 0)
	{
		return -1;
	}
	node* temp = ll->root_node;
	for (int i = 0; i < index; i++)
	{
		temp = (node*)temp->next_node;
	}
	return temp->value;
}

/**
* @brief Hàm xóa 1 node trong linked list
* @param (linked_list*): địa chỉ của linked list
* @param (int): vị trí của node cần xóa
*/
void linked_list_remove_node(linked_list* ll, int index)
{
	//10->20->30->40->50
	if (index >= ll->size || index < 0)
	{
		return;
	}
	node* temp = ll->root_node;
	node* pre_temp = temp;
	if (index == 0)
	{
		ll->root_node = temp->next_node;
		free(temp);
		ll->size--;
	}
	else
	{
		for (int i = 0; i < index; i++)
		{
			pre_temp = temp;
			temp = (node*)temp->next_node;
		}
		pre_temp->next_node = temp->next_node;
		free(temp);
		ll->size--;
	}
	
}
/**
* @brief Hàm insert 1 node vào linked list tại ví trí bất kì
* @param (linked_list*): địa chỉ của linked list
* @param (int): vị trí của node cần insert
*/
void linked_list_insert_node(linked_list* ll, int index, int val)
{
	//10->20->30->40->50
	//10->20->30->[90]->40->50
	if (index >= ll->size || index < 0)
	{
		return;
	}
	node* n = malloc(sizeof(node));
	n->value = val;
	n->next_node = NULL;

	node* temp = ll->root_node;
	node* pre_temp = temp;
	if (index == 0)
	{
		n->next_node = temp;
		ll->root_node = n;
		ll->size++;
	}
	else
	{
		for (int i = 0; i < index; i++)
		{
			pre_temp = temp;
			temp = (node*)temp->next_node;
		}
		pre_temp->next_node = n;
		n->next_node = temp;
		ll->size++;
	}

}


void main()
{
	int a1 = 10; // 0x1000 : 10
	int a2 = 20; // 0x1007 : 20
	int a3 = 30; // 0x1017 : 30
	int a4 = 40; // 0x1025 : 40
	int a5 = 50; // 0x1045 : 50

	linked_list ll;
	linked_list_init(&ll);
	linked_list_add_node(&ll, 10);
	linked_list_add_node(&ll, 20);
	linked_list_add_node(&ll, 30);
	linked_list_add_node(&ll, 40);
	linked_list_add_node(&ll, 50);
	linked_list_show_all_node(&ll);

	linked_list_add_node(&ll, 60);
	linked_list_show_all_node(&ll);

	int val = linked_list_get_value(&ll, 3);
	printf("Linked list value tai vi tri 3: %d\n", val);

	printf("--------------\n");
	linked_list_remove_node(&ll, 2);
	linked_list_show_all_node(&ll);
	printf("--------------\n");
	linked_list_remove_node(&ll, 0);
	linked_list_show_all_node(&ll);
	printf("--------------\n");
	linked_list_insert_node(&ll, 0, 90);
	linked_list_show_all_node(&ll);
	printf("--------------\n");
	linked_list_insert_node(&ll, 3, 120);
	linked_list_show_all_node(&ll);
}
