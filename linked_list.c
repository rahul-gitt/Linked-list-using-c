#include <stdio.h>
#include <stdlib.h>
int choice;
void Creat();
void display();
void insert_first();
void insert_last();
void insert_middle();
void delete_first();
void delete_last();
void delete_middle();
struct node
{
    int data;
    struct node *add;
};
struct node *start = NULL, *temp, *new1, *next, *prev;

int main()
{
    do
    {
        printf("------------------Linked List Menu-----------------");
        printf("\n1.Creat\n2.Display\n3.Insert First\n4.Insert Last\n5.Insert Middle\n6.Delete First\n7.Delete Last\n8.Delete Middle\n9.Exit\n");
        printf("-----------------------------------------------------\n");
        printf("\nEnter your choice : \n");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            Creat();
            break;
        case 2:
            display();
            break;
        case 3:
            insert_first();
            break;
        case 4:
            insert_last();
            break;
        case 5:
            insert_middle();
            break;
        case 6:
            delete_first();
            break;
        case 7:
            delete_last();
            break;
        case 8:
            delete_middle();
            break;

        case 9:
            printf("Exiting...\n");
            exit(0);
        default:
            printf("Invalid Choice\n");
        }
    } while (choice != 9);
    return 0;
}
void Creat()
{
    int n;
    char ch;
    printf("Enetr Element : \n");
    scanf("%d", &n);
    start = (struct node *)(malloc(sizeof(struct node)));
    start->data = n;
    start->add = NULL;
    temp = start;
    printf("Want to continue : \n");
    scanf(" %c", &ch);
    while (ch == 'y' || ch == 'Y')
    {
        printf("Enter next Element : \n");
        scanf("%d", &n);
        new1 = (struct node *)(malloc(sizeof(struct node)));
        new1->data = n;
        new1->add = NULL;
        temp->add = new1;
        temp = temp->add;
        printf("Want to Continue : \n");
        scanf(" %c", &ch);
    }
}
void display()
{
    if (start == NULL)
    {
        printf("List Not Exist...\n");
    }
    else
    {
        temp = start;
        while (temp != NULL)
        {
            printf("\n%d \n", temp->data);
            temp = temp->add;
        }
    }
}
void insert_first()
{
    int n;
    if (start == NULL)
    {
        printf("List not exit..\n");
    }
    else
    {
        printf("Enter element : \n");
        scanf("%d", &n);
        new1 = (struct node *)(malloc(sizeof(struct node)));
        new1->data = n;
        new1->add = NULL;
        new1->add = start;
        start = new1;
    }
}
void insert_last()
{
    int n;
    if (start == NULL)
    {
        printf("List not Exit\n");
    }
    else
    {
        printf("Enter Element : \n");
        scanf("%d", &n);
        new1 = (struct node *)(malloc(sizeof(struct node)));
        new1->data = n;
        new1->add = NULL;
        temp = start;
        while (temp->add != NULL)
        {
            temp = temp->add;
        }
        temp->add = new1;
    }
}
void insert_middle()
{
    int n, pos, i = 1;
    if (start == NULL)
    {
        printf("List not exist\n");
    }
    else
    {
        printf("Enetr element : \n");
        scanf("%d", &n);
        new1 = (struct node *)(malloc(sizeof(struct node)));
        new1->data = n;
        new1->add = NULL;
        printf("Enter the Position : \n");
        scanf("%d", &pos);
        next = start;
        while (i < pos)
        {
            prev = next;
            next = next->add;
            i++;
        }
        prev->add = new1;
        new1->add = next;
    }
}
void delete_first()
{
    if (start == NULL)
    {
        printf("List not exist\n");
    }
    else
    {
        temp = start;
        start = start->add;
        printf("Deleted Element : %d\n", temp->data);
        free(temp);
    }
}
void delete_last()
{
    if (start == NULL)
    {
        printf("List not Exist\n");
    }
    else
    {
        temp = start;
        while (temp->add != NULL)
        {
            prev = temp;
            temp = temp->add;
        }
        prev->add = NULL;
        printf("Deleted element : %d\n", temp->data);
        free(temp);
    }
}
void delete_middle()
{
    int pos, i = 1;
    if (start == NULL)
    {
        printf("List not Exist\n");
    }
    else
    {
        printf("Enter the Position : \n");
        scanf("%d", &pos);
        temp = start;
        while (i < pos)
        {
            prev = temp;
            temp = temp->add;
            i++;
        }
        next = temp->add;
        prev->add = next;
        printf("Deletd element : %d\n", temp->data);
        free(temp);
    }
}