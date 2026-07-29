// detect loop
// using maps (method 1)

// do revise the find and count function in map

#include<iostream>
#include<unordered_map>
using namespace std ;

class Node{
    public:
        int data;
        Node* next ;
        Node(){
            this->data=0;
            this->next=NULL;
        }
        Node(int d ){
            this->data=d;
            this->next=NULL;
        }
};

// void printLL(Node* &head)
// {
//     Node* temp = head ;
//     while(temp!= NULL)
//     {
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }
// }

bool findLoop(Node* &head)
{
    Node*temp = head;
    unordered_map<Node*,bool> myMap;
    while(temp!=NULL)
    {
        if(myMap[temp]!=true)
        {
            myMap[temp]=true;
        }
        else
        {
            return true;
        }
        temp=temp->next;
    }
    return false;
}

int main(){
    Node* first=new Node(30);
    Node* second=new Node(40);
    Node* third=new Node(50);
    Node* fourth=new Node(60);
    Node* fifth=new Node(70);
    Node* sixth=new Node(80);
    Node* seventh=new Node(90);
    Node* eighth=new Node(100);
    
    first->next=second;
    second->next=third;
    third->next=fourth;
    fourth->next=fifth;
    fifth->next=sixth;
    sixth->next=seventh;
    seventh->next=eighth;

    if(findLoop(first)){
        cout<<"it is circular"<<endl;
    }
    else
    {
        cout<<"not circular"<<endl;
    }

    return 0;
    //printLL(first);
}
