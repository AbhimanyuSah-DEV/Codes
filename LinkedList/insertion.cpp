#include <iostream>
#include <vector>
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

int main(){
    vector<int> arr={1,2,3,7};
    Node* head = convertArr2LL(arr);                    // converting arr to ll;
    
    Node* temp;
    temp->next=head;
    temp->data=5;   
    head=temp;
   while(temp!=NULL){
    cout<<temp->data<<endl;
    temp=temp->next;
   }
}