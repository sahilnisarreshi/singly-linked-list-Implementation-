// delete at head
#include<iostream>
using namespace std ;
class Node{ // user defined data type
public:
    int val;
    Node* next;
    Node(int val){
        this->val=val;
        this->next=NULL;
    }
};
class LINKEDLIST{ // user defined data structure
public:
    Node* head;
    Node* tail;
    int size;
    LINKEDLIST(){
        head=tail=NULL;
        size=0;
    }
    //insertion at tail
    void insertatEnd(int val){
        Node* temp = new Node(val);
        if(size==0){
            head=tail=temp;
        }
        else{
            tail->next=temp;
            tail=temp;
        }
        size++;
    }
    //insertion at head
    void insertatbegnning(int val){
        Node* temp = new Node(val);
        if(size==0){
            head=tail=temp;
        }
        else{
            temp->next=head;
            head=temp;
        }
        size++;
    }
    // insertion at nay parrticular index 
    void insertatidx(int idx ,int val){
        if(idx<0 || idx>size) cout<<"invalid index";
        else if(idx==0) insertatbegnning(val);
        else if(idx==size) insertatEnd(val);
        else{
        Node* temp = new Node(val); // new node to be inserted
        Node* t = head; // temporary node which is at head
        for(int i=1;i<=idx-1;i++) {// loop run idx-1 one times to find the node before new node 
            t = t->next; // node t ko idx-1 par laya 
        }
        temp->next = t->next;
        t->next=temp;
        size++;
        }
    }
    void dispaly(){
        Node* temp = head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp=temp->next;
        }
        cout<<endl; // 10 20 30 40
    }

    // delete at head

    void deleteatHEAD(){
        if(size==0){
            cout<<"list is empty";
        }
        else if(size==1){
            head=tail=NULL;
            size--;
        }
        else {
            head=head->next;
            size--;
        } 
    }

    //delete at tail

    void deleteatTail(){
            if(size==0){
                cout<<"list is empty";
                return;
            }
            else if(size==1){
                head=tail=NULL;
            }
            else{
                Node* temp = head;
                while(temp->next!=tail){
                    temp=temp->next;
                }
                temp->next=NULL;
                tail=temp;
                size--;
            }
        }
        // delete at any indexx
    void deleteatidx(int idx){
        if(idx<0 || idx >=size){
            cout<<"invalid index";
            return;
        }
        else if(idx==0) return deleteatHEAD();
        else if(idx==size-1) return deleteatTail();
        else{
            Node* temp = head;
            for(int i =1;i<idx-1;i++){
                temp=temp->next;
            }
            temp->next=temp->next->next;
            size--;
        }
    }
};
int main()
{
    LINKEDLIST ll;
    ll.insertatbegnning(10); // {10->NULL}
    ll.insertatbegnning(20); //{20->10->NULL}
    ll.insertatbegnning(30); // {30->20->10->NULL}
    ll.insertatbegnning(40); //{40->30->20->10->NULL}
    ll.insertatEnd(50); // {40->30->20->10->50->NULL}
    ll.insertatEnd(60); //{40->30->20->10->50->60->NULL}
    ll.insertatidx(4,80); ////{40->30->20->10->80->50->60->NULL}
    ll.dispaly();
    //ll.deleteatHEAD();
    //ll.deleteatTail();
    ll.deleteatidx(4);
    ll.dispaly();
}