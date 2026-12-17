#include<iostream>
#include "LinkedList/SinglyLL.hpp"

int main()
{
    cout<< "======== Data Structure Library ============"<<endl;

    cout<<endl;
    cout<<"----- Singly Linear LinkedList-------"<<endl;
    SinglyLL <int> sobj;

    sobj.InsertFirst(51);
    sobj.InsertFirst(21);
    sobj.InsertFirst(11);

    sobj.InsertLast(101);
    sobj.InsertLast(111);

    sobj.DeleteFirst();
    sobj.DeleteLast();
    
    sobj.InsertAtPos(105,4);
    sobj.DeleteAtPos(3);

    sobj.Display();
    sobj.Count();

    cout<<endl;

    cout<<"----- Singly Cirular LinkedList-------"<<endl;
    cout<<endl;
    return 0;
}