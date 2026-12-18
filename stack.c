#include <stdio.h>
#define MAX 5
int stack[MAX];
int top = -1;
/* Function to push an element */
void push(int item)
{
 if (top == MAX - 1)
 {
 printf("Stack Overflow! Stack is full.\\n");
 return;
 }
 stack[++top] = item;
 printf("%d pushed onto the stack.\\n", item);
}
/* Function to pop an element */
void pop()
{
 if (top == -1)
 {
 printf("Stack Underflow! Stack is empty.\\n");
 return;
 }
 printf("Popped element: %d\\n", stack[top]);
 top--;
}
/* Function to check whether stack contents form a palindrome */
void palindrome()
{
 int i, flag = 1;
 if (top == -1)
 {
 printf("Stack is empty. Cannot check palindrome.\\n");
 return;
 }
 for (i = 0; i <= top / 2; i++)
 {
 if (stack[i] != stack[top - i])
 {
 flag = 0;
 break;
 }
 }
 if (flag == 1) 
 printf("The stack contents form a palindrome.\\n");
 else
 printf("The stack contents do not form a palindrome.\\n");
}
/* Function to demonstrate overflow and underflow */
void demonstrate()
{
 int temp[MAX];
 int tempTop = -1;
 int i;
 printf("\\n--- Stack Overflow Demonstration ---\\n");
 for (i = 0; i < MAX; i++)
 temp[++tempTop] = i + 1;
 printf("Temporary stack is full.\\n");
 if (tempTop == MAX - 1)
 printf("Stack Overflow! Cannot push another element.\\n");
 printf("\\n--- Stack Underflow Demonstration ---\\n");
 tempTop = -1;
 if (tempTop == -1)
 printf("Stack Underflow! Cannot pop from an empty stack.\\n");
}
/* Function to display stack status */
void display()
{
 int i;
 if (top == -1)
 {
 printf("Stack is empty.\\n");
 return;
 }
 printf("Stack elements (Top to Bottom):\\n");
 for (i = top; i >= 0; i--)
 printf("%d\\n", stack[i]);
 printf("Number of elements: %d\\n", top + 1);
}
/* Main function */
int main()
{
 int choice, item;

 while (1)
 {
 printf("\n----- STACK OPERATIONS -----\n");
 printf("\n1. Push an Element\n");
 printf("\n2. Pop an Element\n");
 printf("\n3. Check Palindrome\n");
 printf("\n4. Demonstrate Overflow and Underflow\n");
 printf("5. Display Stack Status\n");
 printf("6. Exit\n");
 printf("Enter your choice: ");
 scanf("%d", &choice);
 switch (choice)
 {
 case 1:
 printf("Enter the element to push: ");
 scanf("%d", &item);
 push(item);
 break;
 case 2:
 pop();
 break; 
 case 3:
 palindrome();
 break;
 case 4:
 demonstrate();
 break;
 case 5:
 display();
 break;
 case 6:
 printf("Exiting the program.\\n");
 return 0;
 default:
 printf("Invalid choice! Try again.\\n");
 }
 }
 return 0;
}