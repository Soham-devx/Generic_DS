///////////////////////////////////////////////////////
//
// Project Name : Generic Data Structure Library
// Language Used : C++
//
///////////////////////////////////////////////////////


///////////////////////////////////////////////////////
//
// Doubly Linear Linked List
//
///////////////////////////////////////////////////////

///////////////////////////////////////////////////////
//
// Inclusion of header file.
//
///////////////////////////////////////////////////////
#ifndef DOUBLYLL_HPP
#define DOUBLYLL_HPP
#include<iostream>
using namespace std;
#pragma pack(1)

template <class T>
struct DLLnode
{
    T data;
    struct DLLnode<T> * next;
    struct DLLnode<T> * prev;
};

///////////////////////////////////////////////////////
//
// class Declearation
//
///////////////////////////////////////////////////////

template <class T>
class DoublyLL
{
    private : 
        struct DLLnode<T> * first;
        int iCount;

    public :
        DoublyLL();

        void Display();
        int Count();

        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void InsertAtPos(T iNo, int iPos);

        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
};

//////////////////////////////////////////////////////////
//
// Function name : Constructor of DoublyLL.
//
//////////////////////////////////////////////////////////

template <class T>
DoublyLL<T> :: DoublyLL()
{
    this->first = NULL;
    this->iCount = 0;
}


//////////////////////////////////////////////////////////
//
// Function name :  Display.
// Description :    To Display the elements 
//                  of the Linked List
// Author :         Soham Vade
//
//////////////////////////////////////////////////////////

template <class T>
void DoublyLL<T> :: Display()
{
    struct DLLnode<T> * temp = NULL;
    temp = this->first;

    cout<<"NULL <=> ";
    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" | <=> ";
        temp = temp->next;
    }
    cout<<"NULL\n";
}

//////////////////////////////////////////////////////////
//
// Function name :  Count
// Description :    To count the elements 
//                  of the Linked List
// Author :         Soham Vade
//
//////////////////////////////////////////////////////////

template <class T>
int DoublyLL<T> :: Count()
{
    return iCount;
}

//////////////////////////////////////////////////////////
//
// Function name :  InsertFirst
// Description :    To Insert the elements at first 
//                  position of the Linked List
// Input :          Element to Insert
// Author :         Soham Vade
//
//////////////////////////////////////////////////////////

template <class T>
void DoublyLL<T> :: InsertFirst(T No)
{
    struct DLLnode<T> * newn = NULL;
    newn = new struct DLLnode<T>;

    newn->data = No;
    newn->next = NULL;
    newn->prev = NULL;

    if(this->first == NULL)
    {
        this->first = newn;
        newn->next = NULL;
        newn->prev = NULL;
    }
    else
    {
        newn->next = this->first;
        this->first->prev = newn;
        this->first = newn;
    }
    this->iCount++;
}

//////////////////////////////////////////////////////////
//
// Function name :  InsertLast
// Description :    To Insert the elements at Last 
//                  position of the Linked List
// Input :          Element to Insert
// Author :         Soham Vade
//
//////////////////////////////////////////////////////////

template <class T>
void DoublyLL<T> :: InsertLast(T No)
{
    struct DLLnode<T> * newn = NULL;
    struct DLLnode<T> * temp = NULL;
    
    newn = new struct DLLnode<T>;

    newn->data = No;
    newn->next = NULL;
    newn->prev = NULL;

    if(this->first == NULL)
    {
        this->first = newn;
        newn->next = NULL;
        newn->prev = NULL;
    }
    else
    {
        temp = this->first;
        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
        newn->prev = temp;
        newn->next = NULL;
    }
    this->iCount++;
}

//////////////////////////////////////////////////////////
//
// Function name :  InsertAtPos
// Description :    To Insert the elements at any 
//                  position of the Linked List
// Input :          Element to Insert, position where 
//                  element want to Insert
// Author :         Soham Vade
//
//////////////////////////////////////////////////////////

template <class T>
void DoublyLL<T> :: InsertAtPos(T No, int iPos)
{
    int i = 0;
    struct DLLnode<T> * newn = NULL;
    struct DLLnode<T> * temp = NULL;

    newn = new struct DLLnode<T>;

    if((iPos < 1) || (iPos > iCount + 1))
    {
        cout<<"Invalid Position\n";
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(No);
    }
    else if(iPos == iCount + 1)
    {
        InsertLast(No);
    }
    else
    {
        newn->data = No;
        newn->next = NULL;
        newn->prev = NULL;

        temp = this->first;

        for(int i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;

        this->iCount++;
    }
}

//////////////////////////////////////////////////////////
//
// Function name :  DeleteFirst
// Description :    To delete the first elements
//                  of the Linked List
// Author :         Soham Vade
//
//////////////////////////////////////////////////////////

template <class T>
void DoublyLL<T> :: DeleteFirst()
{
    if(this->first == NULL)
    {
        return;
    }
    else if(this->first->next == NULL)
    {
        delete this->first;
        this->first = NULL;
    }
    else
    {
        struct DLLnode<T> * temp = NULL;
        temp = this->first;

        this->first = first->next;
        this->first->prev = NULL;
        delete temp;
    }
    this->iCount--;
}

//////////////////////////////////////////////////////////
//
// Function name :  DeleteLast
// Description :    To delete the last elements
//                  of the Linked List
// Author :         Soham Vade
//
//////////////////////////////////////////////////////////

template <class T>
void DoublyLL<T> :: DeleteLast()
{
    struct DLLnode<T> * temp = NULL;

    if(this->first == NULL)
    {
        return;
    }
    else if(first->next == NULL)
    {
        delete this->first;
        this->first = NULL;
    }
    else
    {
        temp = this->first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }
        delete temp->next;
        temp->next = NULL;
    }
    this->iCount--;
}

//////////////////////////////////////////////////////////
//
// Function name :  DeleteAtPos
// Description :    To delete the last elements
//                  of the Linked List
// Input :          Position of element which user want 
//                  to delete
// Author :         Soham Vade
//
//////////////////////////////////////////////////////////

template <class T>
void DoublyLL<T> :: DeleteAtPos(int iPos)
{
    int i = 0;
    struct DLLnode<T> * temp = NULL;

    if((iPos < 1) || (iPos > iCount))
    {
        cout<<"Invalid Position\n";
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        struct DLLnode<T> * target = NULL;
        
        temp = this->first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }
       
        target = temp->next;
        temp->next = target->next;
        
        target->next->prev = temp;
        delete target;

        this->iCount--;
    }
}

#endif
//////////////////////////////////////////////////////////
//
//  End of Doubly Linear Linked List
//
//////////////////////////////////////////////////////////