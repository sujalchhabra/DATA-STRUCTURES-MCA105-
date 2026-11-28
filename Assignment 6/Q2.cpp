#include<iostream>
using namespace std;

struct CNode{
    int data;
    CNode* next;
    CNode(int val){ data=val; next=NULL; }
};

class CircularList{
    CNode* head;
public:
    CircularList(){ head=NULL; }

    void insertLast(int val){
        CNode* nn = new CNode(val);
        if(head==NULL){
            head=nn;
            nn->next=head;
            return;
        }
        CNode* temp=head;
        while(temp->next!=head){ temp=temp->next; }
        temp->next=nn;
        nn->next=head;
    }

    // Modified display function
    void display(){
        if(head==NULL){ 
            cout<<"List is empty!"<<endl; 
            return; 
        }
        
        CNode* temp=head;
        
        // Step 1: Standard traversal prints 20 100 40 80 60
        do{
            cout<<temp->data<<" ";
            temp=temp->next;
        }while(temp!=head);
        
        // Step 2: Print the head node's value one more time at the end
        cout<<head->data<<endl;
    }
};

int main(){
    CircularList cl;
    
    // Building the sample input: 20 -> 100 -> 40 -> 80 -> 60
    cl.insertLast(20);
    cl.insertLast(100);
    cl.insertLast(40);
    cl.insertLast(80);
    cl.insertLast(60);

    cout<<"Output: ";
    cl.display();

    return 0;
}