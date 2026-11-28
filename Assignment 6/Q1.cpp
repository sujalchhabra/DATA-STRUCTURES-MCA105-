#include<iostream>
using namespace std;

struct CNode{
    int data;
    CNode* next;
    CNode(int val){ data=val; next=NULL; }
};

struct DNode{
    int data;
    DNode* prev;
    DNode* next;
    DNode(int val){ data=val; prev=NULL; next=NULL; }
};

class CircularList{
    CNode* head;
public:
    CircularList(){ head=NULL; }

    void insertFirst(int val){
        CNode* nn = new CNode(val);
        if(head==NULL){
            head=nn;
            nn->next=head;
        }
        else{
            CNode* temp=head;
            while(temp->next!=head){ temp=temp->next; }
            temp->next=nn;
            nn->next=head;
            head=nn;
        }
        cout<<val<<" inserted at first."<<endl;
    }

    void insertLast(int val){
        if(head==NULL){ insertFirst(val); return; }
        CNode* nn = new CNode(val);
        CNode* temp=head;
        while(temp->next!=head){ temp=temp->next; }
        temp->next=nn;
        nn->next=head;
        cout<<val<<" inserted at last."<<endl;
    }

    void insertAfter(int target, int val){
        if(head==NULL){ cout<<"List is empty!"<<endl; return; }
        CNode* temp=head;
        do{
            if(temp->data==target){
                CNode* nn = new CNode(val);
                nn->next=temp->next;
                temp->next=nn;
                cout<<val<<" inserted after "<<target<<endl;
                return;
            }
            temp=temp->next;
        }while(temp!=head);
        cout<<"Target node not found!"<<endl;
    }

    void insertBefore(int target, int val){
        if(head==NULL){ cout<<"List is empty!"<<endl; return; }
        if(head->data==target){ insertFirst(val); return; }
        
        CNode* temp=head;
        CNode* prevNode=NULL;
        do{
            if(temp->data==target){
                CNode* nn = new CNode(val);
                nn->next=temp;
                prevNode->next=nn;
                cout<<val<<" inserted before "<<target<<endl;
                return;
            }
            prevNode=temp;
            temp=temp->next;
        }while(temp!=head);
        cout<<"Target node not found!"<<endl;
    }

    void deleteNode(int val){
        if(head==NULL){ cout<<"List is empty!"<<endl; return; }
        
        // Single node case
        if(head->next==head && head->data==val){
            delete head;
            head=NULL;
            cout<<"Node "<<val<<" deleted."<<endl;
            return;
        }
        
        // Head node case
        if(head->data==val){
            CNode* temp=head;
            CNode* last=head;
            while(last->next!=head){ last=last->next; }
            head=head->next;
            last->next=head;
            delete temp;
            cout<<"Node "<<val<<" deleted."<<endl;
            return;
        }
        
        // Middle or Last node case
        CNode* temp=head;
        CNode* prevNode=NULL;
        do{
            if(temp->data==val){
                prevNode->next=temp->next;
                delete temp;
                cout<<"Node "<<val<<" deleted."<<endl;
                return;
            }
            prevNode=temp;
            temp=temp->next;
        }while(temp!=head);
        
        cout<<"Node "<<val<<" not found!"<<endl;
    }

    void search(int val){
        if(head==NULL){ cout<<"List is empty!"<<endl; return; }
        CNode* temp=head;
        int pos=1;
        do{
            if(temp->data==val){
                cout<<"Node "<<val<<" found at position "<<pos<<endl;
                return;
            }
            temp=temp->next;
            pos++;
        }while(temp!=head);
        cout<<"Node "<<val<<" not found!"<<endl;
    }

    void display(){
        if(head==NULL){ cout<<"List is empty!"<<endl; return; }
        CNode* temp=head;
        cout<<"Circular List: ";
        do{
            cout<<temp->data<<" ";
            temp=temp->next;
        }while(temp!=head);
        cout<<endl;
    }
};

// --- Doubly Linked List ---
class DoublyList{
    DNode* head;
public:
    DoublyList(){ head=NULL; }

    void insertFirst(int val){
        DNode* nn = new DNode(val);
        if(head!=NULL){
            nn->next=head;
            head->prev=nn;
        }
        head=nn;
        cout<<val<<" inserted at first."<<endl;
    }

    void insertLast(int val){
        if(head==NULL){ insertFirst(val); return; }
        DNode* nn = new DNode(val);
        DNode* temp=head;
        while(temp->next!=NULL){ temp=temp->next; }
        temp->next=nn;
        nn->prev=temp;
        cout<<val<<" inserted at last."<<endl;
    }

    void insertAfter(int target, int val){
        DNode* temp=head;
        while(temp!=NULL){
            if(temp->data==target){
                DNode* nn = new DNode(val);
                nn->next=temp->next;
                nn->prev=temp;
                if(temp->next!=NULL){ temp->next->prev=nn; }
                temp->next=nn;
                cout<<val<<" inserted after "<<target<<endl;
                return;
            }
            temp=temp->next;
        }
        cout<<"Target node not found!"<<endl;
    }

    void insertBefore(int target, int val){
        if(head==NULL){ cout<<"List is empty!"<<endl; return; }
        if(head->data==target){ insertFirst(val); return; }
        
        DNode* temp=head;
        while(temp!=NULL){
            if(temp->data==target){
                DNode* nn = new DNode(val);
                nn->next=temp;
                nn->prev=temp->prev;
                temp->prev->next=nn;
                temp->prev=nn;
                cout<<val<<" inserted before "<<target<<endl;
                return;
            }
            temp=temp->next;
        }
        cout<<"Target node not found!"<<endl;
    }

    void deleteNode(int val){
        if(head==NULL){ cout<<"List is empty!"<<endl; return; }
        DNode* temp=head;
        
        while(temp!=NULL){
            if(temp->data==val){
                // If it's the head node
                if(temp==head){
                    head=head->next;
                    if(head!=NULL){ head->prev=NULL; }
                }
                else{
                    temp->prev->next=temp->next;
                    if(temp->next!=NULL){
                        temp->next->prev=temp->prev;
                    }
                }
                delete temp;
                cout<<"Node "<<val<<" deleted."<<endl;
                return;
            }
            temp=temp->next;
        }
        cout<<"Node "<<val<<" not found!"<<endl;
    }

    void search(int val){
        DNode* temp=head;
        int pos=1;
        while(temp!=NULL){
            if(temp->data==val){
                cout<<"Node "<<val<<" found at position "<<pos<<endl;
                return;
            }
            temp=temp->next;
            pos++;
        }
        cout<<"Node "<<val<<" not found!"<<endl;
    }

    void display(){
        if(head==NULL){ cout<<"List is empty!"<<endl; return; }
        DNode* temp=head;
        cout<<"Doubly List: ";
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
};

// --- Input Handling Helper ---
int getSafeInput(string prompt){
    int val;
    cout<<prompt;
    cin>>val;
    if(cin.fail()){
        cin.clear();
        cin.ignore(10000, '\n');
        return -9999; // Error flag
    }
    return val;
}

// --- Sub-Menus ---
void circularMenu(){
    CircularList cl;
    int choice, val, target;
    while(true){
        cout<<"\n--- Circular Linked List ---\n";
        cout<<"1. Insert First\n2. Insert Last\n3. Insert After\n4. Insert Before\n";
        cout<<"5. Delete Node\n6. Search\n7. Display\n8. Back\n";
        choice = getSafeInput("Enter choice: ");
        
        if(choice==8) break;
        
        switch(choice){
            case 1: val=getSafeInput("Enter value: "); cl.insertFirst(val); break;
            case 2: val=getSafeInput("Enter value: "); cl.insertLast(val); break;
            case 3: 
                target=getSafeInput("Enter target node: ");
                val=getSafeInput("Enter value to insert: ");
                cl.insertAfter(target, val); break;
            case 4:
                target=getSafeInput("Enter target node: ");
                val=getSafeInput("Enter value to insert: ");
                cl.insertBefore(target, val); break;
            case 5: val=getSafeInput("Enter value to delete: "); cl.deleteNode(val); break;
            case 6: val=getSafeInput("Enter value to search: "); cl.search(val); break;
            case 7: cl.display(); break;
            default: cout<<"Invalid choice!"<<endl;
        }
    }
}

void doublyMenu(){
    DoublyList dl;
    int choice, val, target;
    while(true){
        cout<<"\n--- Doubly Linked List ---\n";
        cout<<"1. Insert First\n2. Insert Last\n3. Insert After\n4. Insert Before\n";
        cout<<"5. Delete Node\n6. Search\n7. Display\n8. Back\n";
        choice = getSafeInput("Enter choice: ");
        
        if(choice==8) break;
        
        switch(choice){
            case 1: val=getSafeInput("Enter value: "); dl.insertFirst(val); break;
            case 2: val=getSafeInput("Enter value: "); dl.insertLast(val); break;
            case 3: 
                target=getSafeInput("Enter target node: ");
                val=getSafeInput("Enter value to insert: ");
                dl.insertAfter(target, val); break;
            case 4:
                target=getSafeInput("Enter target node: ");
                val=getSafeInput("Enter value to insert: ");
                dl.insertBefore(target, val); break;
            case 5: val=getSafeInput("Enter value to delete: "); dl.deleteNode(val); break;
            case 6: val=getSafeInput("Enter value to search: "); dl.search(val); break;
            case 7: dl.display(); break;
            default: cout<<"Invalid choice!"<<endl;
        }
    }
}

int main(){
    int choice;
    while(true){
        cout<<"\n=== Main Data Structure Menu ===\n";
        cout<<"1. Circular Linked List\n2. Doubly Linked List\n3. Exit\n";
        choice = getSafeInput("Enter choice: ");
        
        if(choice==3){
            cout<<"Exiting program..."<<endl;
            break;
        }
        else if(choice==1){ circularMenu(); }
        else if(choice==2){ doublyMenu(); }
        else{ cout<<"Invalid main menu choice!"<<endl; }
    }
    return 0;
}