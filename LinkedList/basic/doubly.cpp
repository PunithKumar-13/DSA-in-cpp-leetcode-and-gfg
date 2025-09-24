#include<iostream>
using namespace std;


class Node{
    public:
    Node * prev;
    int data;
    Node * next;
    
    Node(int val){
        prev = nullptr;
        data = val;
        next = nullptr;
        
    }
};


class DoublyList{
    public:
    Node * head;
    
    DoublyList(){
     head = nullptr;
    }
    
    
    
    void insertBeg(int val){
        Node * newnode = new Node(val);
        newnode->next = head;
        if(head != nullptr){
            head->prev = newnode;
        }
        head = newnode;
        display();
    }
    
    void insertEnd(int val){
        Node * newnode = new Node(val);
        if(head ==  nullptr){
           head = newnode;
            cout<<"the last node inserted as head"<<endl;
            display();
            return;
        }
        
        Node * temp = head;
        while(temp->next != nullptr){
            temp = temp->next;
        }
        
        temp->next = newnode;
        newnode->prev = temp;
        cout<<"node at end is inserted "<<endl;
        display();
    }
    
    void insertatPos(int val , int pos){
        Node * newnode = new Node(val);
        if(pos == 1){
            newnode->next = head;
            if(head != nullptr){
                head->prev = newnode;
            }
            head = newnode;
            cout<<"inserted at head"<<endl;
            display();
            return;
        }
        
        Node * temp = head;
        int count = 1;
        
        while(temp != nullptr && count < pos - 1){
            temp = temp->next;
            count++;
        }
        
        if(temp == nullptr){
            cout<<"Invalid position " <<pos<<endl;
            delete newnode;
            return;
        }
        
        Node * temp2 = temp->next;
        
        newnode->next = temp2;
        newnode->prev = temp;
        temp->next = newnode;
        if(temp2 != nullptr){
            temp2->prev = newnode;
        }
        
        cout<<"Inserted "<<val <<" at "<<pos <<endl;
        display();
    }
    
    
    void deleteBeg(){
        if(head == nullptr){
            cout<<"the list is already empty"<<endl;
            return;
        }
        
        Node * todelete = head;
        head = head->next ;
        
        if(head != nullptr){
            head->prev = nullptr;
        }
        
        delete todelete;
       
        cout<<"the 1st node deleted "<<endl;
        display();
    }
    
    void deleteEnd(){
        if(head == nullptr){
            cout<<"list is already empty"<<endl;
            return;
        }
        else if(head->next == nullptr){
            delete head;
            head= nullptr;
            cout<<"the only node is deleted"<<endl;
            return;
        }
        else{
            Node * temp = head;
            while(temp->next != nullptr){
                temp = temp->next;
            }
            
            Node * temp2 = temp->prev;
            temp2->next = nullptr;
            
            delete temp;
            temp = nullptr;
            cout<<"the last node is deleted"<<endl;
            display();
        }
        
    }
    
    void deletePos(int pos){
        if(pos <= 0){
            cout<<"Invalid position "<<pos<<", Use position >=1 "<<endl;
            return;
        }
        
        if(head == nullptr){
            cout<<"the list is already empty"<<endl;
            return;
        }
        else if(head->next ==  nullptr){
            delete head;
            head = nullptr;
            cout<<"the only head node deleted"<<endl;
            return;
        }
        
        if(pos == 1){
            Node * todelete = head;
            head = head->next;
            if(head!= nullptr){
                head->prev = nullptr;
            }
            delete todelete;
            cout<<"the 1st node deleted"<<endl;
            display();
            return;
        }
        
        Node * temp = head;
        int count =1;
        
        while(temp != nullptr && count < pos){
            temp = temp->next;
            count ++;
        }
        
        if(temp == nullptr){
            cout<<"Invalid position "<<pos<<endl;
            return;
        }
        
        temp->prev->next = temp->next;
        if(temp->next != nullptr){
            temp->next->prev = temp->prev;
        }
        
        delete temp;
        temp = nullptr;
        cout<<"the node at "<<pos <<" is deleted "<<endl;
        display();
    }
    
    
    void countNodes(){
        Node * temp = head;
        int count =0;
        while(temp != nullptr){
            
            count++;
            temp= temp->next;
        }
        cout<<"the total numbers of nodes in list are(is) :"<<count<<endl;
        display();
    }
    
    void SearchEle(int val){
        Node * temp = head;
        int pos = 1;
        
        while(temp != nullptr){
            if(temp->data == val){
                cout<<"element"<< val <<" found at position " << pos<< endl;
                return;
            }
            temp = temp->next;
            pos++;
        }
        cout<<"Element "<< val << " Not found"<<endl;
        
    }
    
    void reverse(){
        if(head == nullptr || head->next == nullptr){
            cout<<"the List is too short to reverse "<<endl;
            return;
        }
        
        Node * curr = head;
        Node * temp = nullptr;
        
        while(curr != nullptr){
            temp = curr->prev;
            curr->prev = curr->next;
            curr->next = temp;
            curr= curr->prev;
        }
        
        
        if(temp != nullptr){
            head = temp->prev; 
        }
        
        cout<<"List reversed successfully"<<endl;
        display();
    }
    
    
    void deletefullList(){
        if(head == nullptr){
            cout<<"list is already empty"<<endl;
            return;
        }
        if (head->next == nullptr){
            delete head;
            head = nullptr;
            cout<<"only remaining node is deleted"<<endl;
            display();
            return;
        }
        
        Node * curr = head;
        
        while(head!= nullptr){
            head =head->next;
            delete curr;
            curr = head;
        }
        head = nullptr;
        cout<<"list deleted successfully"<<endl;
        display();
    }
    void display(){
        Node * temp = head;
        while(temp != nullptr){
            cout<<temp->data<<" <-> " ;
        temp = temp->next;
        }
        cout<<" NULL "<<endl;
    }
};

int main(){
    DoublyList list;
    list.insertBeg(10);
    list.insertBeg(20);
    list.insertBeg(30);
    list.insertBeg(5);
    list.insertEnd(100);
    list.insertEnd(200);
    list.insertatPos(999, 2);
    list.insertatPos(1000,8);
    list.insertatPos(99, 1);
    list.deleteBeg();
    list.deletePos(0);
    list.countNodes();
    list.reverse();
    list.reverse();
    return 0;
    
}