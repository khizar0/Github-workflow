// #include<iostream>
// using namespace std;
// int siz=5;
// int stack[5],top=-1;

// void push(int element)
// {

//     if (top== siz-1)
//     {
//        cout<<"Stack is full "<<endl;
//     }

//     else
//     {
//         top++;
//         stack[top]=element;
        
//     }
   
    
// }


// void pop()
// {
//     if (top==-1)
//     {
//         cout<<"Stack empty "<<endl;
//     }
//     else{
//         int popp=stack[top]; 
//         cout<<"The element you popped is: "<<popp<<endl;
//         top--;      
//     }
    
// }

//  void display()
// {

//   for (int i = top; i>=0; i--) 
//   { 
//    cout<<stack[i]<<" ";
//   }

// }  

// int main()
// {


//     push(1);
//     push(2);
//     push(3);

// pop();
// pop();
// pop();

// display();



// return 0;
// }


// #include<iostream>
// using namespace std;
// class stack{
//     public:
//     int* arr;
//     int top;
//     int size;
//     stack(int s)
//     {
//         size=s;
//         arr=new int[size];
//         top=-1;
//     }

//     void push(int data)
//     {
//         if (top==size-1)
//         {
//           cout<<"Stack is overflow "<<endl;
//         }
//     else{
//       arr[++top]=data;
   

// }
//     }

//     void pop()
//     {
//         if (top==-1)
//         {
//             cout<<"Stack is underflow "<<endl;
//         }

//         else{
//             cout<<"Element you popped "<<arr[top]<<endl;
//             top--;
//         }
        
//     }

//   int peek()
//     {
//         if (top>=0)
//         {
            
//             return arr[top];
//         }
//         else 
//         cout<<"Stack is empty "<<endl;
//         return -1;
//     }

//     bool isEmpty()
//     {
//         if (top==-1)
//         {
//             return true;
          
//         }
//         else
//         return false;
      
        
//     }

//     void display()
//     {
//         if (top>=0)
//         {
//             for (int i = top; i >=0; i--)
//             {
//                 cout<<arr[i]<<" "<<endl;
//             }
            
//         }
        
//     }
    
// };

// int main()
// {
//     stack st(3);
//     st.push(9);
//     st.push(87);
//     st.push(11);
//     st.display();

//    cout<<"Peaked element is: "<< st.peek()<<endl;
   
//    st.pop();
//    st.pop();
//    st.pop();
// if (st.isEmpty()==0)
// {
//     cout<<"false";
// }
// else
// cout<<"true";


//    return 0;

// }


// #include<iostream>
// #include<stack>
// using namespace std;

// int main()
// {
//     string ans="";
//     string str="maham";
//     stack<char> s;
      
//     for (int i = 0; i <str.length(); i++)
//     {
//        char ch=str[i];
       
//        s.push(ch);
//     }

//     while (!s.empty())
//     {
        
//        char ch=s.top();
//        ans.push_back(ch);
//        s.pop();
//     }

//     cout<<"The answer is "<<ans<<endl;
 
    
//     return 0;
// }

// Delete middle element 


// #include<iostream>
// #include<stack>
// using namespace std;

// void deleteElement(stack<int>&st)
// {
//     int size=st.size();
//     int mid=size/2;

//     stack<int>temp;
//     for (int i = 0; i < mid; i++)
//     {
//       temp.push(st.top());
//       st.pop();
//     }

//     if (!st.empty())
//     {
//        st.pop();
//     }

//     while (!temp.empty())
//     {
//         st.push(temp.top());
//         temp.pop();
//     }
    


    
    
// }
// int main()
// {
//     stack<int>st;
//     for (int i = 0; i <=5; i++)
//     {
//         st.push(i);
//     }

//  deleteElement(st);

//  while (!st.empty())
//  {
//     cout<<st.top()<<" ";
//     st.pop();
//  }
 
    
//     return 0;
// }


//     #include<iostream>
//     #include<stack>
//     using namespace std;

//     bool isvalid(string ex)
//     {
//         stack<char>st;
//         for (int i = 0; i < ex.length(); i++)
//         {
//         char ch=ex[i];
        

//         if (ch=='('||ch=='{'||ch=='[')
//         {
//         st.push(ch);
//         }
        
//        else if (ch == ')' || ch == '}' || ch == ']')
// {
//     if (!st.empty())
//     {
//         char top = st.top();
//         if ((ch == ')' && top == '(') ||
//             (ch == '}' && top == '{') ||
//             (ch == ']' && top == '['))
//         {
//             st.pop();
//         }
//         else
//          return false;
//     }
//     else
//      return false;

// }
//         }
// }
// int main()
//     {
//     string expr1 = "((a+b)*c)";
//         string expr2 = "((a+b)";
        
//         cout << expr1 << " -> " 
//             << (isvalid(expr1) ? "Balanced" : "Not Balanced") << endl;
//         cout << expr2 << " -> " 
//             << (isvalid(expr2) ? "Balanced" : "Not Balanced") << endl;


//         return 0;
//     }











// #include<iostream>
// using namespace std;
// class books{
//     int stack[10];
//     int top;
//     int size;

//     public:
//     books(int s)
//     {
//         size=s;
//         top=-1;
//     }

//     void addBook(int B_id)
//     {
//         if (top==size-1)
//         {
//             cout<<"Stack is full "<<endl;
//         }

//         else{
//             top++;
//             stack[top]=B_id;
//         }


        
//     }

//     void removeBook(int b_id)
//     {
//         if (top==-1)
//         {
//            cout<<"Store is empty "<<endl;
//         }
        
//         else{
//             cout<<"Removed book is "<<stack[top]<<endl;
//             top--;
//         }
//     }

//     void latestBook()
//     {
//         if (top==-1)
//         {
//             cout<<"Stack is empty "<<endl;
//         }

//         else{
//             cout<<"Latest book is: "<<stack[top]<<endl;
//         }
        
//     }
// };

// int main()
// {

//     books b(5);
//     b.addBook(11);
//     b.addBook(22);
   
//     b.removeBook(22);

//      b.latestBook();

//     return 0;
// }




// #include <iostream>
// using namespace std;

// const int LIMIT = 5;
// int box[LIMIT];
// int start = 0, End = 0, cont = 0;

// bool isFull() {
//     return cont == LIMIT;
// }

// bool isEmpty() {
//     return cont == 0;
// }

// void add(int value) {
//     if (isFull()) {
//         cout << "Queue is full!" << endl;
//         return;
//     }
//     box[End] = value;
//     End++;
//     cont++;
//     cout << value << " added successfully." << endl;
// }

// void remove() {
//     if (isEmpty()) {
//         cout << "Queue is empty!" << endl;
//         return;
//     }
//     cout << box[start] << " removed successfully." << endl;
//     start++;
//     cont--;
// }

// void show() {
//     if (isEmpty()) {
//         cout << "Queue is empty." << endl;
//         return;
//     }
//     cout << "Queue contents: ";
//     for (int i = start; i < start + cont; i++) {
//         cout << box[i] << " ";
//     }
//     cout << endl;
// }

// int main() {
//     add(10);
//     add(20);
//     add(30);
//     remove();
//     show();
// }


// #include <iostream>
// using namespace std;

// const int LIMIT = 4;
// int box[LIMIT];
// int start = -1, End = -1, cont = 0;

// bool full() { return cont == LIMIT; }
// bool empty() { return cont == 0; }

// void add(int value) {
//     if (full()) {
//         cout << "Queue is full!" << endl;
//         return;
//     }
//     if (End == -1) {
//         start = 0;
//         End = 0;
//     } else {
//         End = (End + 1) % LIMIT;
//     }
//     box[End] = value;
//     cont++;
//     cout << value << " added." << endl;
// }

// void remove() {
//     if (empty()) {
//         cout << "Queue is empty!" << endl;
//         return;
//     }
//     cout << box[start] << " removed." << endl;
//     if (start == End) {
//         start = -1;
//         End = -1;
//     } else {
//         start = (start + 1) % LIMIT;
//     }
//     cont--;
// }

// void show() {
//     if (empty()) {
//         cout << "Queue is empty." << endl;
//         return;
//     }
//     cout << "Queue: ";
//     int i = start;
//     while (true) {
//         cout << box[i] << " ";
//         if (i == End) break;
//         i = (i + 1) % LIMIT;
//     }
//     cout << endl;
// }

// int main() {
//     add(1);
//     add(2);
//     add(3);
//     add(4);
//     remove();
//     add(5);
//     show();
// }




// #include <iostream>
// using namespace std;

// const int N = 10;

// int a[N];
// int ta = -1;

// int b[N];
// int tb = -1;

// bool fullA() { return ta == N - 1; }
// bool emptyA() { return ta == -1; }

// void pushA(int v) {
//     if (fullA()) {
//         cout << "A full!" << endl;
//         return;
//     }
//     a[++ta] = v;
// }

// int popA() {
//     if (emptyA()) {
//         cout << "A empty!" << endl;
//         return -1;
//     }
//     return a[ta--];
// }

// bool fullB() { return tb == N - 1; }
// bool emptyB() { return tb == -1; }

// void pushB(int v) {
//     if (fullB()) {
//         cout << "B full!" << endl;
//         return;
//     }
//     b[++tb] = v;
// }

// int popB() {
//     if (emptyB()) {
//         cout << "B empty!" << endl;
//         return -1;
//     }
//     return b[tb--];
// }

// void showA() {
//     cout << "A: ";
//     for (int i = 0; i <= ta; i++) cout << a[i] << " ";
//     cout << endl;
// }

// void showB() {
//     cout << "B: ";
//     for (int i = 0; i <= tb; i++) cout << b[i] << " ";
//     cout << endl;
// }

// int main() {
//     pushA(1);
//     pushA(2);
//     pushA(3);
//     pushA(4);

//     showA();

//     while (!emptyA()) {
//         int v = popA();
//         pushB(v);
//     }

//     showB();
//     return 0;
// }


// 


// #include<iostream>
// using namespace std;

// bool isP(string w)
// {
//     char stack[100];
//     int top=-1;

//     for (char c: w)
//     {
        
//         stack[++top]=c;
//     }

//     for (int i = 0; i <w.size(); i++)
//     {
//      if (w[i]!=stack[top--])
//      {
//       return false;
//      }
//      return true;
//     }
    
    
// }
// int main()
// {
// string s="MAHAM";
// if (isP(s))
// {
// cout<<"Palindrome "<<endl;
// }
// else
// cout<<"Not palindrome "<<endl;


//     return 0;
// }



// #include <iostream>
// using namespace std;


// bool isBalanced(string exp)
// {
// char stack[100];
// int top=-1;

// for ( char c:exp)
// {
//    stack[++top]=c;
//    if (c == '(');
//    else if (c==')')
//  if (top==-1)
//  {
//     return false;
//     top--;
//  }
//  return top == -1;
   
// }


// }
// int main()
// {

// string exp="((a+b)*c)";
// cout<<isBalanced(exp)? "Balanced":"Not Balanced ";


//     return 0;
// }





#include <iostream>
using namespace std;

#define MAX 100

// Simple Stack class
class Stack {
    int arr[MAX];
    int topIndex;
public:
    Stack() { topIndex = -1; }

    bool isEmpty()
     { return topIndex == -1; }

    bool isFull() 
    { return topIndex == MAX - 1; }

    void push(int x) {
        if (!isFull()) {
            topIndex++;
            arr[topIndex] = x;
        }
    }

    int pop() {
        if (!isEmpty()) {
            return arr[topIndex];
            topIndex--;
        }
        return -1; // error case
    }

    int top() {                              
        if (!isEmpty()) {
            return arr[topIndex]; 
        }
        return -1;
    }
};

// Function to check palindrome using stacks
bool isPalindrome(Stack original) {
    Stack temp, reverse;

    // Step 1: Copy elements into temp and reverse
    while (!original.isEmpty()) {
        int val = original.pop();
        temp.push(val);
        reverse.push(val);
    }

    // Step 2: Restore original stack
    while (!temp.isEmpty()) {
        original.push(temp.pop());
    }

    // Step 3: Compare original vs reverse
    while (!original.isEmpty() && !reverse.isEmpty()) {
        int a = original.pop();
        int b = reverse.pop();
        if (a != b) {
            return false;
        }
    }

    return true;
}

int main() {
    Stack original;

    // Example 1: Palindrome
    original.push(1);
    original.push(2);
    original.push(3);
    original.push(2);
    original.push(1);

    if (isPalindrome(original))
        cout << "Palindrome" << endl;
    else
        cout << "Not Palindrome" << endl;

    // Example 2: Not Palindrome
    Stack original2;
    original2.push(5);
    original2.push(8);
    original2.push(8);
    original2.push(9);

    if (isPalindrome(original2))
        cout << "Palindrome" << endl;
    else
        cout << "Not Palindrome" << endl;

    return 0;
}
