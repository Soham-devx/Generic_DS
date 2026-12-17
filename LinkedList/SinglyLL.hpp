///////////////////////////////////////////////////////
//
// Project Name : Generic Data Structure Library
// Language Used : C++
//
///////////////////////////////////////////////////////


///////////////////////////////////////////////////////
//
// Singly Linear Linked List
//
///////////////////////////////////////////////////////

///////////////////////////////////////////////////////
//
// Inclusion of header file.
//
///////////////////////////////////////////////////////
#ifndef SINGLYLL_HPP
#define SINGLYLL_HPP
#include<iostream>
using namespace std;
#pragma pack(1)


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
        struct node<T> * first;
        int iCount;

    public : 
        SinglyLL();

        void Display();
        int Count();

        void InsertFirst(T No);
        void InsertLast(T No);
        void InsertAtPos(T No, int iPos);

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
// Function name :  Display.
// Description :    To Display the elements 
//                  of the Linked List
// Author :         Soham Vade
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
        cout<<"| "<<temp->data<<" | -> ";
        temp = temp->next;
    }
    printf(" NULL\n");
   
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
int SinglyLL<T> :: Count()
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
void SinglyLL<T> :: InsertFirst(T No)
{
    struct node<T> * newn = NULL;
    newn = new struct node<T>;

    newn->data = No;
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
void SinglyLL<T> :: InsertLast(T No)
{
    struct node<T>  * newn = NULL;
    newn = new struct node<T>;
    struct node<T>  *  temp = NULL;

    newn->data = No;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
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
void SinglyLL<T> :: InsertAtPos(T No, int iPos)
{
    int i = 0;
    struct node<T> * temp = NULL;
    struct node<T> * newn = NULL;

    if(iPos < 1 || iPos > iCount + 1)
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
        newn = new struct node<T>;

        newn->data = No;
        newn->next = NULL;

        temp = first;

        for(i = 1 ; i < iPos - 1; i++)
        {
            temp = temp -> next;
        }
        newn->next = temp->next;
        temp->next = newn;

        iCount++;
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

void SinglyLL<T> :: DeleteFirst()
{
    if(first == NULL)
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
        struct node<T> * temp = NULL;
        temp = this->first;
        this->first = first->next;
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

void SinglyLL<T> :: DeleteLast()
{
    struct node<T> * temp = NULL;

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

void SinglyLL<T> :: DeleteAtPos(int iPos)
{
    int i = 0;
    struct node <T> * temp = NULL;
    struct node <T> * target = NULL;

    if((iPos < 1 ) || (iPos > iCount))
    {
        cout<<"Invalid Postion";
        return;
    }

    if(iPos == 1)
    {
        this->DeleteFirst();
    }
    else if(iPos == iCount)
    {
        this->DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;
        temp->next = target->next;
        delete target;

        this->iCount--;
    }

}

#endif

//////////////////////////////////////////////////////////
//
//  End of Singly Linear Linked List
//
//////////////////////////////////////////////////////////


