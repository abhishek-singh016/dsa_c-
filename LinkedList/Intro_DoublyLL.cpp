#include<iostream>
#include<stdio.h>
#include<vector>
using namespace std;

class node{
    public:
        int data;
        node* next;
        node* back;
    
    public:
        node(int data1, node* next1, node* back1){
            data = data1;
            next = next1;
            back = back1;
        }

    public:     
        node(int data1){
            data = data1;
            next = nullptr;
            back = nullptr;
        }
};

node* convertArr2DLL(vector<int>&arr){
    node* head = new node(arr[0]);
    node* prev = head;
    for(int i = 1; i < arr.size(); i++){
        node* temp = new node(arr[i], nullptr, prev);
        prev->next = temp;
        prev = temp;
    }
    return head;
}

void print(node* head){
    while(head != NULL){
        cout << head->data<< " ";
        head = head->next;
    }
}

node* deleteHead(node* head){
    node* prev = head;
    head = head->next;
    head->back = nullptr;
    prev->next = nullptr;
    delete prev;
    return head;
}

node* deleteTail(node* head){
    
    if(head == NULL || head->next == NULL){
        return NULL;
    }
    node* tail = head;

    while(tail->next != NULL){
        tail = tail->next;
    }

   node* newTail = tail->back;
   newTail->next = nullptr;
   tail->back = nullptr;
   delete tail;
   return head;
}

node* deleteKthEle(node* head, int k){
    node* temp = head;
    int cnt = 0;

    while(temp != NULL){
        cnt++;
        if(cnt == k) break;
        temp = temp->next;
    }

    node* prev = temp->back;
    node* front = temp->next;

    if(prev == NULL && front == NULL){
        delete temp;
        return NULL;
    }else if(prev == NULL){
        deleteHead(head);
    }else if(front == NULL){
        deleteTail(head);
    }

    prev->next = front;
    front->back = prev;
    temp->next = nullptr;
    temp->back = nullptr;

    return head;
}

void deleteNode(node* temp){
    node* prev = temp->back;
    node* front = temp->next;

    if(front == NULL){
        prev = temp->back;
        prev->next = nullptr;
        temp->back = nullptr;
        delete temp;
        return;
    }

    prev->next = front;
    front->back = prev;
    temp->next = nullptr;
    temp->back = nullptr;
    delete temp;
}

node* insertNodeBeforeHead(node* head, int val){
    node* newHead = new node(val, head, nullptr);
    head->back = newHead;
    return newHead;
}

node* insertNodeBeforeTail(node* head, int val){
    node* tail = head;
    while(tail->next != NULL){
        tail = tail->next;
    }
    node* prev = tail->back;
    node* newNode = new node(val, tail, prev);
    prev->next = newNode;
    tail->back = newNode;
    return head;
}

node* insertNodeBeforeKthEle(node* head, int k, int val){
    if(k == 1){
        return insertNodeBeforeHead(head, val);
    }

    node* temp = head;
    int cnt = 0;
    while(temp != NULL){
        cnt++;
        if(cnt == k) break;
        temp = temp->next;
    }
    node* prev = temp->back;
    node* newNode = new node(val, temp, prev);
    prev->next = newNode;
    temp->back = newNode;
    return head;
}

void insertBeforeNode(node* Node, int val){
    node* prev = Node->back;
    node* newNode = new node(val, Node, prev);
    prev->next = newNode;
    Node->back = newNode;
}

node* insertAfterHead(node* head, int val){
    if(!head) return new node(val);

    node* x = new node(val);
    
    x->next = head->next;
    x->back = head;

    if(head->next){
        head->next->back = x;
        head->next = x;
    }
    

    return head;
}

int main(){
    vector<int>arr = {12,4,6,2,9};
    node* head = convertArr2DLL(arr);
    // head = deleteTail(head);
    // head = deleteKthEle(head, 4);

    // deleteNode(head->next);

    // head = insertNodeBeforeHead(head, 10);
    // head = insertNodeBeforeTail(head, 10);
    // head = insertNodeBeforeKthEle(head, 2, 10);
    //  insertBeforeNode(head->next, 100);

    head = insertAfterHead(head, 5);
    print(head);
    return 0;
}