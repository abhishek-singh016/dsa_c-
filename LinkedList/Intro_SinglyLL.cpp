// In order to initialize or create a linked list we use
// self defined datatypes, since we already know that linkedlist,
// has two things data and a pointer pointing to the next address of the data

#include <iostream>
#include <stdio.h>
#include<vector>
using namespace std;

class node
{
public:
    int data;
    node* next;
public:
    node(int data1, node* next1){
        data = data1;
        next = next1;
    }
public:
    node(int data1){
        data = data1;
        next = nullptr;
    }
};

node* convertArr2LL(vector<int>&arr){
    node* head = new node(arr[0]);
    node* mover = head;
    for(int i = 1; i < arr.size(); i++){
        node* temp = new node(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    return head;
}

int lengthOfLL(node* head){
    int cnt = 0;
    node* temp = head;
    while(temp){
        cout << temp->data << " ";
        temp = temp->next;
    }
    return cnt;
}

node* removeHead(node* head){
    node* temp = head;
    head = head->next;
    delete temp;
    return head;
}

node* removeTail(node* head){
    if(head == NULL || head->next == NULL) return NULL;
    node* temp = head;
    while(temp->next->next != NULL){
        temp = temp->next;
    }
    delete temp->next;
    temp->next = nullptr;
    return head;
}

node* removeK(node* head, int k){
    if(head == NULL) return head;
    if(k == 1){
        node* temp = head;
        head = head->next;
        free(temp);
        return head;
    }

    int cnt = 0;
    node* temp = head;
    node* prev = NULL;
     
    while(temp != NULL){
        cnt++;
        if(cnt == k){
            prev->next = prev->next->next;
            free(temp);
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}

node* removeEle(node* head, int ele){
    if(head == NULL) return head;

    if(head->data == ele){
        node* temp = head;
        head = head->next;
        free(temp);
        return head;
    }

    node* temp = head;
    node* prev = NULL;
     
    while(temp != NULL){
        if(temp->data == ele){
            prev->next = prev->next->next;
            free(temp);
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}

node* insertHead(node* head, int val){
    node* temp = new node(val, head);
    return temp; // now this temp will become the new head of the linked list and it will be added before the last head
}

node* insertTail(node* head, int val){
    if(head == NULL){
        return new node(val);
    }

    node* temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    node* newNode = new node(val);
    temp->next = newNode;
    return head;
}

node* insertPosition(node* head, int ele, int k){
    if(head == NULL){
        if(k == 1){
            return new node(ele);
        }else{
            return head;
        }
    }
    if(k == 1){
        return new node(ele, head);
    }
    int cnt = 0;
    node* temp = head;

    while(temp != NULL){
        cnt++;
        if(cnt == (k - 1)){
            node* x = new node(ele, temp->next);
            temp->next = x;
            break;
        }
        temp = temp->next;
    }
    return head;
}

node* insertBeforeValue(node* head, int ele, int val){
    if(head == NULL){
       return NULL;
    }
    if(head->data == val){
        return new node(ele, head);
    }
    node* temp = head;

    while(temp->next != NULL){
        
        if(temp->next->data == val){
            node* x = new node(ele, temp->next);
            temp->next = x;
            break;
        }
        temp = temp->next;
    }
    return head;
}


int main()
{
    vector<int>arr = {2,5,8,7};
    int k;
    cout<<"Enter the value of K: ";
    cin>>k;
    // node* y = new node(arr[0], nullptr); 
    // cout<< "The data stored: "<<y->data << endl;
    // cout<< "The address is: " << y << endl;

    node* head = convertArr2LL(arr);
    // cout<< head->data;

    // head = removeHead(head);
    // head = removeTail(head);
    // head = removeEle(head, k);

    // head = insertHead(head, k);
    // head = insertTail(head, k);
    // head = insertPosition(head, 20, k);

     head = insertBeforeValue(head, 500,7);
    node* temp = head;
    while(temp){
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}