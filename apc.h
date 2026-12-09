#ifndef APC_H
#define APC_H

#include<stdio.h>
#include<string.h>
#include<stdlib.h>

#define SUCCESS 0
#define FAILURE -1
#define LIST_EMPTY -2
#define ZERO -3

typedef struct node
{
	int data;
	struct node *prev;
	struct node *next;
}apc;

int checking(apc **num1 , apc **num2);
int insert_at_first(apc **head, apc **tail , int data);
int insert_at_last(apc**head, apc **tail , int data);
void delete(apc **head , apc **tail);
void print_list(apc **head);
int check(apc **num1 , apc **num2);
int Addition(apc **num1 , apc **tail1 , apc **num2 , apc **tail2 , apc **res , apc **tailres);
int Subtraction(apc **num1 , apc **tail1 , apc **num2 , apc **tail2 , apc **res , apc **tailres);
int Multiplication(apc **num1 , apc **tail1 , apc **num2 , apc **tail2 , apc **res , apc **tailres);
int Division(apc **num1 , apc **tail1 , apc **num2 , apc **tail2 , apc **res , apc **tailres);

#endif