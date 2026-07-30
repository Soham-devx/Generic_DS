///////////////////////////////////////////////////////
//
// Project Name : Generic Data Structure Library
// Language Used : C++
//
///////////////////////////////////////////////////////

///////////////////////////////////////////////////////
//
// Inclusion of header file.
//
///////////////////////////////////////////////////////

#include<iostream>
using namespace std;
#pragma pack(1)

///////////////////////////////////////////////////////
//
// Node Declearation
//
///////////////////////////////////////////////////////

template <class T>
struct node
{
    T data;
    struct node<T> * next;
};

///////////////////////////////////////////////////////
//
// class Declearation
//
///////////////////////////////////////////////////////

template <class T>
class SinglyLL
{
    private :
        struct node<T> first;
        int iCount;

    public : 
        SinglyLL();

        void Display();
        int Count();

        void InsertFirst(int iNo);
        void InsertLast(int iNo);
        void InsertAtPos(int iNo, int iPos);

        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
};

//////////////////////////////////////////////////////////
//
// Function name : Constructor of SinglyLL.
//
//////////////////////////////////////////////////////////

template <class T>
SinglyLL<T> :: SinglyLL()
{
    this->first = NULL;
    this->iCount = 0;
}

//////////////////////////////////////////////////////////
//
// Function name : Display.
// Function : To Display the elements of the Linked List
//
//////////////////////////////////////////////////////////

template <class T>
void SinglyLL<T> :: Display()
{
    struct node<T> * temp = NULL;
    temp = this->first;

    printf("NULL ->");
    while(temp != NULL)
    {
        printf("| %d | -> ",temp->data);
    }
    printf(" NULL\n");
    temp = temp->next;
}

//////////////////////////////////////////////////////////
//
// Function name : Count.
// Function : To Count the elements of the Linked List
//
//////////////////////////////////////////////////////////

template <class T>
int SinglyLL<T> :: Count()
{
    return iCount;
}

//////////////////////////////////////////////////////////////////////////////
//
// Function name : InsertFirst.
// Function : To Insert the new element at first position of the Linked List
//
//////////////////////////////////////////////////////////////////////////////

template <class T>
void SinglyLL<T> :: InsertFirst(int iNo)
{
    struct node<T> * newn = NULL;
    newn = new struct node<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        this->first = newn;
    }
    else
    {
        newn->next = this->first;
        this->first = newn;
    }

    iCount++;
}