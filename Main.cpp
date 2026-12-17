#include<iostream>
#include "LinkedList/SinglyLL.hpp"
#include "LinkedList/DoublyLL.hpp"

int main()
{
    cout<< "======== Data Structure Library ============"<<endl;

    cout<<endl;
    cout<<"----- Singly Linear LinkedList-------"<<endl;
    SinglyLL <int> sobj;


    //  Insertion
    sobj.InsertFirst(51);
    sobj.InsertFirst(21);
    sobj.InsertFirst(11);

    sobj.InsertLast(101);
    sobj.InsertLast(111);


    //  Deletion
    sobj.DeleteFirst();
    sobj.DeleteLast();

    //  Insertion at specific position
    sobj.InsertAtPos(105,4);
    
    //  Deletion at specific position
    sobj.DeleteAtPos(3);

    //  Display
    sobj.Display();

    //  Count
    sobj.Count();

    cout<<endl;

    cout<<"----- Doubly Linear LinkedList-------"<<endl;
    cout<<endl;

    DoublyLL<float> fobj;

    //  Insertion
    fobj.InsertFirst(34.6);
    fobj.InsertFirst(21.78);
    fobj.InsertFirst(12.56);

    fobj.InsertLast(101.34);
    fobj.InsertLast(111.45);


    //  Deletion
    fobj.DeleteFirst();
    fobj.DeleteLast();

    //  Insertion at specific position
    fobj.InsertAtPos(105,4);
    
    //  Deletion at specific position
    fobj.DeleteAtPos(3);

    //  Display
    fobj.Display();

    //  Count
    fobj.Count();

    cout<<endl;

    return 0;
}