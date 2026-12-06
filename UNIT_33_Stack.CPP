#include<iostream>
#include<iomanip>
#include<cmath>
#include<algorithm>
#include<list>
#include<iterator>
#include<vector>
#include<stack>


using namespace std;
// list<int>::iterator it;
// int main(){
// list<int>ll;
// ll.push_front(3);
// ll.push_front(2);
// ll.push_front(2);

// for( it=ll.begin();it !=ll.end();it++){
//     cout<<(*it)<<"->";
// }
//     return 0;
// }


//Stack using vector 
// class Stack{
//     vector<int>vec;
//     public:
//      void push(int val){
//         cout<<val<<"push sucess"<<endl;
//         vec.push_back(val);
//      }
//      void pop(){
//         if(!isempty){
//             cout<<"it is empty pop not possible"<<endl;

//         }
//         vec.pop_back();
//         cout<<"pop"<<endl;
//      }
//      int  top(){
//         return (vec[vec.size()-1]);
//      }
//      bool isempty(){
//         return (vec.size()==0);
//      }

// };
// int main(){
// Stack s;
// s.push(1);
// s.push(2);
// s.push(3);
// s.top();
// cout<<(s.top())<<endl;




//     return 0;
// }


//STL stack 

int main(){
   stack<int>s;
   s.push(1);
   s.push(2);
   s.push(3);
   s.push(4);
   while(!(s.empty())){
      cout<<s.top()<<" ";
      s.pop();
   }
   

   return 0;
}
