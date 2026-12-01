#include <iostream>
#include<vector>
using namespace std;
 class Node{
    public:
    int data;
    Node* next;

    public:
    Node(int data1){
        data=data1;
        next=nullptr;
    }

 };
Node* convertArr2LL(vector<int> &arr){      // converting array to ll
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for(int i=1;i<arr.size();i++){
        Node* temp = new Node(arr[i]);
        mover->next=temp;
        mover =temp;
    }
    return head;
}


Node* removesHead(Node* head){            //removing head element and shifting head to next elemebt
    if(head==NULL) return head;
    Node* temp =head;
    head=head->next;
    delete temp;
    return head;
}

Node* removeTail(Node* head){
    if(head==NULL || head->next==NULL){
        return head;

        Node* temp =head;
        while(temp->next->next !=NULL){
            temp=temp->next;
        }

        delete temp->next;
        temp->next=nullptr;
        return head;
    }
}
    int main(){
        vector <int> arr={12,3,5,7};
         Node* head = convertArr2LL(arr); 
         head=removesHead(head);
         cout<<head->data;


    }