#include <bits/stdc++.h>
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


int checkIfPresentinLL(Node* head,int val){

    Node* temp =head;
    while(temp){
        if(temp->data==val) return 1;
        temp=temp->next;
    }
    return 0;
}
int main(){
    vector<int> arr={1,2,3,7};

    Node* head = convertArr2LL(arr);                    // converting arr to ll;
    cout<< head->data<<endl;
   
   
    Node* temp= head;                                   // printing / traversing in a linked list
    /*    while(temp){
        cout<<temp->data<<endl;
        temp=temp->next;
        }
*/
    int count =0;                                // length of LL
    while(temp){
        temp=temp->next;
        count++;
    }
    cout<<"length= "<<count<<endl;

    cout<<checkIfPresentinLL(head,10);                // searching an element
}