#include<iostream>

using namespace std;

class Node{
    public:
    int data;
    Node * next;

    Node(int val){
        data = val;
        next = nullptr;
    }
};

class Linkedlist{
public:
    Node * head;

    Linkedlist(){
        head = nullptr;
    }
    void insertatbeg(int val){
        Node* newnode = new Node(val);
        newnode->next = head;
        head= newnode;
        cout << "Inserted at beginning: " << val << endl;
        display();

    }

    void insertatend(int val){
        Node * newnode = new Node(val); 
        if(head == nullptr){
            head = newnode;
            return;
        }
        Node * temp = head;
        while(temp->next != nullptr){
            temp = temp->next;
        }
        temp->next = newnode;
        cout << "Inserted at end: " << val << endl; 
        display();
    }

    void insertatpos(int val , int pos){
    Node * newnode = new Node(val);
    if(pos == 1){
        newnode->next = head;
        head = newnode;
        return;
    }

    Node * temp = head;
    int count = 1;

    while(temp != nullptr && count < pos - 1){
        temp = temp->next;
        count++;
    }

    if(temp == nullptr){
        cout<<"Inavld position" << pos <<endl;
        delete newnode;
        return;
    }
    
    newnode->next = temp->next;
    temp->next = newnode;
    cout << "Inserted at position " << pos << ": " << val << endl;
    display(); 
}
    

    void deleteatbeg(){
        if(head == nullptr){
            cout<<"the list is already empty"<<endl;
            return;
        }

        Node* temp = head;
        head = head->next;
        delete temp;
        cout<<"1st node deleted"<<endl;
        cout<<"List after deletion: ";
        display();
    }

   
void deleteatend(){
    if(head == nullptr){
        cout<<"the list is already empty"<<endl;
        return;
    }

    else if(head->next == nullptr){
        delete head;
        head = nullptr;
        cout<<"the only node deleted"<<endl;
        return;
    }
    else{
        Node * temp = head;
        while(temp->next->next != nullptr){
            temp= temp->next;
        }
        delete temp->next;
        temp->next = nullptr;
        cout<<"the last node deleted"<<endl;
    }
    cout<<"List after deletion: ";
    display();
  
}


void deleteatpos(int pos){
    if(head == nullptr){
        cout<<"the list is already empty"<<endl;
        return;
    }

    if(pos == 1){
        Node* temp = head;
        head = temp->next;
        delete temp;
        cout<<"1st node deleted"<<endl;
        return;
    }


    Node * curr = head;
    Node * prev = nullptr;
    int count = 1;

    if(curr == nullptr){
        cout<<"Invalid position " <<pos<<endl;
        return;
    }

    while(curr != nullptr && count < pos){
        prev = curr;
        curr = curr->next;
        count++;
    }
    prev->next = curr->next;
    delete curr;
    display();
    cout<<"Node at position " << pos << " deleted"<<endl;

}

    void count(){
        Node * temp = head;
        int count = 0;
        while(temp != nullptr){
            count++;
            temp = temp->next;
        }
        cout << "Count of nodes: " << count << endl;
        display();
    }

    int searchKey(int key){
        Node * temp = head;
        while(temp != nullptr){
            if(temp->data == key){
                cout << "Key found: " << key << endl;
                return true;
            }
            temp = temp->next;
        }
        cout << "Key not found: " << key << endl;
        return false;
        display();
}



void reverselist(){
    Node * prev = nullptr;
    Node * nextnode = nullptr;

while(head != nullptr){
    nextnode = head->next;
    head->next = prev;
    prev = head;
    head = nextnode;
}
    head = prev;
    cout << "List reversed" << endl;
    display();
}


void deletelist(){
    Node * curr = head;
    Node * nextnode = nullptr;
    while(curr != nullptr){
        nextnode = curr->next;
        delete curr;
        curr = nextnode;
    }
    head = nullptr;
    cout<<"full list deleted"<<endl;
    display();
}




    void display(){
        Node * temp = head;
        while(temp != nullptr){
            cout<<temp->data<<" -> ";
            temp = temp->next;
        }
        cout<<" NULL" <<endl;
    }
};

int main(){
    Linkedlist list;
    list.insertatbeg(10);
    list.insertatbeg(20);
    list.insertatend(30);
    list.insertatpos(25, 2);
    list.insertatend(40);
    list.count();
    list.searchKey(25);
    list.reverselist();
    list.deleteatbeg();
    list.deleteatend();
    list.deleteatpos(2);
    list.deletelist();
    return 0;
}
