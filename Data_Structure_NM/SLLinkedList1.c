
// header file to include the input and output
#include<stdio.h>

// The Self Refrancial Structure Which hold the integer type data 
struct ListNode
{
	int data;
	struct ListNode * next;
};

// Decleration of typedef 
typedef struct ListNode NODE;
typedef struct ListNode * PNODE;
typedef struct ListNode ** PPNODE; 

// function to count the nodes in they Linked List
int ListLength(PNODE first)
{
	int iCount =0;
	PNODE temp = first;
	while(temp != NULL)
	{
		iCount++;
	}
	temp = temp->next;
	
	return iCount;
}

// Entry Point Function
int main()
{
	PNODE head = NULL;
	
	return 0;
}
