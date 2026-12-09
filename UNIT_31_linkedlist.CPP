#include<iostream>
#include<iomanip>
#include<vector>
#include<string>
#include<cmath>
#include<algorithm>
#include<list>

using namespace std;

// class Node{

//     public:
//     int data;
//     Node*next;
//         Node(int val){
//             data=val;
//             next=NULL;
//         }

//     // ~Node(){
//     //     cout<<"Node destructor"<<endl;
//     //     if(next!=NULL){
//     //         delete next;
            
//     //     }
//     // }    
// };

// class List{
//     Node*Head;
//     Node*tail;
//     public:
//     List(){
//         Head=NULL;
//         tail=NULL;
//     }
//     void push_front(int val){
//         Node*newNode= new Node( val);
    

//     if(Head==NULL){
//         Head=tail=newNode;

//     }
//     else{
//         newNode->next = Head;
//         Head=newNode;
//     }
//     }


//     void push_back(int val){
//         Node*newNode= new Node( val);
//         if(Head==NULL){
//             Head=tail=NULL;

//         }

//         else{
//             tail->next=newNode;
//             tail=newNode;
//         }
//     }

//     void printList(){
//         Node*temp=Head;
//         while(temp!=NULL){
//             cout<<temp->data<<" ->";
//             temp=temp->next;
//         }
//         cout<<"NULL"<<endl;
//     }
//     void midd(int val,int pos){
//         Node*temp=Head;
//         int count=0;
//         while(temp!=0){
//             temp=temp->next;
//             count++;
//             if(count==(pos-1)){
//                  Node*newNode= new Node( val);
//                  newNode->next=temp->next;
//                  temp->next=newNode;


//             }
//         }
//     }

//     void popFront(){
//         Node*temp=Head;
//         Head=temp->next;
//         delete temp;
//     }

//     //search for key
//     int search(int key){
//         int pos=0;
//         Node*temp;
//         temp=Head;
//         while(temp!=NULL){
           
//             if(temp->data==key){
//                 return pos;
//             }
//              temp=temp->next;
//             pos++;

//         }

//         return -1;
//     }

//     // ~List(){
//     //     cout<<"list destructor"<<endl;
//     //     if(Head!=NULL){
//     //         delete Head;
//     //         Head= NULL;
//     //     }
//     // }
// };
// int main(){

// List ll;
// ll.push_front(3);
// ll.push_front(2);
// ll.push_front(1);

// ll.push_back(4);
// ll.push_back(5);
// ll.printList();
// ll.midd(6,2);
// ll.printList();
// // ll.popFront();
// // ll.printList();
// cout<<ll.search(4)<<endl;
// return 0;
// }





// class Node{
//     public:

//     int data;
//     Node*next;

//   public:
//    Node(int val){
//     data= val;
//     next = NULL;
//    }  
//    ~Node(){
//     if(next!=NULL){
//         cout<<"node destrcutor"<<data<<endl;
//         delete next;
//         next=NULL;
//     }
//    }
// };

// class List{

//     Node*head;
//     Node*tail;

//     public:
//     List(){
//         head=NULL;
//         tail=NULL;

//     }
//     void push_front(int val){
//         Node*newNode= new Node(val);
//         if(head==NULL){
//             head=tail=newNode;
//         }
//         else{
//             newNode->next=head;
//             head=newNode;

//         }
//     }
//     void push_back(int val){
//         Node*newNode= new Node(val);
//         if(head==NULL){
//             head=tail=newNode;

//         }
//         else{
//             tail->next=newNode;
//             tail=newNode;
//         }
//     }
//     void printList(){
//         Node*temp;
//         temp=head;
//         while(temp!=NULL){
//             cout<<temp->data<<"->";
//             temp=temp->next;
        
//         }
//         cout<<"NULL"<<endl;
//     }
//     void insertM(int val,int pos){
//         int cont=0;
//         Node*newNode= new Node(val);
//         Node*temp;
//         temp= head;
//         while(temp!=NULL){
//               if(cont==(pos-1)){
//                 newNode->next=temp->next;
//                 temp->next=newNode;
//             }
//             temp= temp->next;
//             cont++;
          
//         }
//     }
//     void pop_front(){
//         Node*temp=head;
//         head=head->next;
//         temp->next=NULL;
//         delete temp;
//     }
//     //pop back
//     void pop_back(){
//         Node *temp=head;
//         while(temp->next->next!=NULL){
//             temp= temp->next;

//         }
//         temp->next=NULL;
//         delete tail;
//         tail=temp;
//     }

//     ~List(){
//         if(head !=NULL){
//             cout<<"List distructor"<<endl;
//             delete head;
//             head=NULL;
//         }
//     }

// };

// int main(){
// List ll;
// ll.push_front(3);
// ll.push_front(2);
// ll.push_front(1);
// ll.printList();
// ll.insertM(5,2);
// ll.printList();
// ll.pop_back();
// ll.printList();
//     return 0;
// }


//new time practice of linklist 
class Node{
    public:
    int data;
    Node*next;
    Node(int val){
        data=val;
        next=NULL;
    }
};

class List{
    public:
    Node*head;
    Node*tail;
    List(){
        head=NULL;
        tail=NULL;
    }
    void push_front(int val){
        Node*newNode= new Node(val);
        if(head==NULL ){
            head=tail=newNode;

        }
        else{
            newNode->next=head;
            head=newNode;
        }
    }
    void print(){
        Node*temp=head;
        while(temp!=NULL){
            cout<<temp->data<<"->";
            temp=temp->next;
        }
        cout<<"NULL"<<endl;
    }
    void push_back(int val){
        Node*newNode= new Node(val);
        Node*temp= head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=newNode;
        newNode=tail;
    }
    void pop_front(){
        Node*temp=head;
        head=head->next;
        delete temp;


    }
    void pop_back(){
        Node*temp1=head;
        while(temp1->next->next!=NULL){
            temp1=temp1->next;
        }
         Node*temp2=temp1->next->next;
         temp1->next=NULL;
         delete temp2;
    }
    void rever(){
        Node*prev;
        Node*curr;
        Node*next;
        prev=NULL;
        curr=head;
        
        while(curr!=NULL){
            next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;

        }
        head=prev;
    }

};
int main(){
    List ll;
    ll.push_front(1);
     ll.push_front(2);
      ll.push_front(3);
       ll.push_front(4);
       ll.print();
       ll.push_back(9);
       ll.print();
       ll.pop_front();
       ll.print();
       ll.pop_back();
       ll.print();
       ll.rever();
       ll.print();

       
list<int> f2={10,20,30};
for(int x:f2){
    cout<<x<<"->";
}
    


  

    return 0;
}


