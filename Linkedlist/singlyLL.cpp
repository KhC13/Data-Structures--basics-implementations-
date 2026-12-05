#include <bits/stdc++.h>
using namespace std;

//creating a struct(user-defined class) as it can accessed publically(by-default)
struct Node{
    int data;
    Node* next;

    Node(int val){
        data=val;
        next=NULL;
    }
};

Node* head=NULL;

//-----1.CREATING A LIST-----------------------------------
void createList(){
    int n, x;
    cout<<"Enter no. of nodes: ";
    cin>>n;

    cout<<"\nEnter Value: ";
    for(int i=0; i<n; i++){
        cin>>x;

        Node* newNode=new Node(x);
        if(head==NULL)head=newNode;
        else{
        Node* temp=head;
            while(temp->next!=NULL){
                temp=temp->next;
            }
            temp->next=newNode;
        }
    } 
}

//------2.TRAVERSING A LL-----------------------------------
void display(){
    if(head==NULL){
        cout<<"List is empty\n";
        return;
    }
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"NULL\n";
}

//-----------3.SEARCHING A VALUE-----------------------------------
void search(int key){
    Node*temp=head;
    int pos=1;

    while(temp!=NULL){
        if(temp->data==key){
            cout<<"Key found at position "<<pos<<"\n";
            return;
        }
        temp=temp->next;
        pos++;
    }
    cout<<"Key not found\n";
}

//----------4.INSERTION AT BEGINNING-----------------------------------------
void insertBeg(int val){
    Node* newNode=new Node(val);
    
    newNode->next=head;
    head=newNode;
}

//----------5.INSERTION AT END-----------------------------------------
void insertEnd(int val){
    Node* newNode=new Node(val);
    if(head==NULL){
        head=newNode;
        return;
    }
    Node* temp=head;
    while(temp->next!=NULL)temp=temp->next;
    temp->next=newNode;
}

//----------6.INSERTION AT POSITION------------------------------------
void insertAtPos(int val, int pos){
    if(pos<1){
        cout<<"Invalid Position";
        return;
    }
    if(pos==1){
        insertBeg(val);
        return;
    }
    Node* temp=head;
    for(int i=1; i<pos-1 && temp!=NULL; i++){
        temp=temp->next;
    }
    if(temp==NULL){
        cout<<"Invalid Psoition\n";
        return;
    }
    Node*newNode=new Node(val);
    newNode->next=temp->next;
    temp->next=newNode;
}

//----------7.INSERTION BEFORE A VALUE------------------------------------
void insertBefore(int val, int key){
    if(head==NULL){
        cout<<"List is Empty";
        return;
    }
    if(head->data==key){
        insertBeg(val);
        return;
    }
    Node* temp=head;
    while(temp->next!=NULL && temp->next->data!=key){
        temp=temp->next;
    }
    if(temp->next==NULL){
        cout<<"Value not found\n";
        return;
    }
    Node* newNode=new Node(val);
    newNode->next=temp->next;
    temp->next=newNode;
}

//----------8.INSERTION AFTER A VALUE------------------------------------
void insertAfter(int val, int key){
    Node* temp=head;
    while(temp!=NULL && temp->data!=key){
        temp=temp->next;
    }
    if(temp==NULL){
        cout<<"Value not found\n";
        return;
    }
    Node* newNode=new Node(val);
    newNode->next=temp->next;
    temp->next=newNode;
}

//----------9.DELETE FROM BEGINNING------------------------------------
void deleteBeg(){
    if(head==NULL){
        cout<<"List is empty";
        return;
    }
    Node* temp=head;
    head=head->next;
    delete temp;
}

//----------10.DELETE FROM END------------------------------------
void deleteEnd(){
    if(head==NULL){
        cout<<"List is empty";
        return;
    }
    if(head->next==NULL){
        delete head;
        head=NULL;
        return;
    }
    Node* temp=head;
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    delete temp->next;
    temp->next=NULL;
}

//----------11.DELETE AT POSITION------------------------------------
void deleteAtPos(int pos){
    if(head==NULL || pos<1){
        cout<<"Invalid Position\n";
        return;
    }
    if(pos==1){
        deleteBeg();
        return;
    }
    Node* temp=head;
    for(int i=1; i<pos-1 && temp!=NULL; i++){
        temp=temp->next;
    }
    if(temp==NULL || temp->next==NULL){
        cout<<"Invalid position\n";
    }
    Node*del=temp->next;
    temp->next=del->next;

    delete del;
}

//----------11.DELETE BEFORE A VALUE------------------------------------
void deleteBefore(int key){
    if(head==NULL || head->next==NULL){
        cout<<"Deletion not possible\n";
        return;
    }
    if(head->data==key){
        cout<<"No node exists before this value\n";
        return;
    }
    if(head->next->data==key){
        deleteBeg();
        return;
    }
    Node* temp=head;
    while(temp->next->next!=NULL && temp->next->data!=key){
        temp=temp->next;
    }
    if(temp->next->next==NULL){
        cout<<"Value Not Found\n";
        return;
    }
    Node* del=temp->next;
    temp->next=del->next;

    delete del;
}

//----------12.DELETE AFTER A VALUE------------------------------------
void deleteAfter(int key){
    Node* temp=head;

    while(temp!=NULL && temp->data!=key){
        temp=temp->next;
    }
    if(temp==NULL){
        cout<<"Value not found\n";
        return;
    }
    if(temp->next==NULL){
        cout<<"Np node exists after this value\n";
    }
    Node* del=temp->next;
    temp->next=del->next;

    delete del;
}

//------------MAIN PROGRAM----------------------------------
int main(){
    //creating a LL
    createList();
    cout<<"Original List: ";

    //Displaying it
    display(); 
    
    //Performing searching
    search(20);

    //Performing Insertion operations
    insertBeg(2);
    insertEnd(40);
    insertAfter(6, 3);
    insertBefore(9, 6);
    insertAtPos(7, 8);
    
    cout<<"LL after insertion: ";
    display();


    //Performing Delete operations
    deleteBeg();
    deleteEnd();
    deleteAtPos(2);
    deleteBefore(30);
    deleteAfter(30);

    cout<<"After Deletion: ";
    display();
}