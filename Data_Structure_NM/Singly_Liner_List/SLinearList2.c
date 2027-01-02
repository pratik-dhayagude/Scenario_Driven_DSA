// header file to include the input and output
#include<stdio.h>
#include<stdlib.h>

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

void InsertLinkList(PPNODE first , int data , int pos)
{
	int k =1;
	PNODE newn = NULL;
	newn = (PNODE)malloc(sizeof(NODE));
	
	if(!newn)
	{
		printf("Memory Error");
		return;
	}
	
	newn -> data = data;
	PNODE p ,q=NULL;
	p = *first;
	
	
	// inserting to first
	
	if(pos == 1)
	{
		newn -> next = p;
		*first = newn;
	
	}
	else
	{
		while((p!=NULL)&&k<pos)
		{
		
			k++;
			q=p;
			p= p->next;
			
		}
		q->next = newn;
		newn -> next = p;
	
	
	}	
}
// function to count the nodes in they Linked List
int ListLength(PNODE first)
{
	int iCount =0;
	PNODE temp = first;
	while(temp != NULL)
	{
		iCount++;
		temp = temp->next;
	}
	
	
	return iCount;
}

void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("| %d |->",first->data);
        first = first->next;
    }

    printf("NULL");
    printf("\n");
}


// Entry Point Function
int main()
{
	PNODE head = NULL;
	
	InsertLinkList(&head,21,1);
	InsertLinkList(&head,21,1);
	InsertLinkList(&head,21,1);
	InsertLinkList(&head,51,3);
	
	
	Display(head);	
	
	
	
	
	return 0;
}
