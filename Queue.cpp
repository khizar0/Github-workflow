// #include<iostream>
// #include<queue>
// using namespace std;
// int main()
// {
// queue<int> q;
// q.push(1);
// cout<<q.front()<<endl;
// q.push(3);
// q.push(44);

// cout<<"Size of queue is: "<<q.size()<<endl;

// q.pop();




  
// if (q.empty())
// {
//   cout<<"Queue is empty!"<<endl;
// }


// return 0;
// }



// #include <iostream>
// using namespace std;

// #define SIZE 5
// int queue[SIZE];
// int front=-1,rear=-1;

// void Enqueue (int value)
// {
// if (rear==SIZE-1)
// {
//  cout<<"Queue is full "<<endl;

// }
// else
// {
//   if (front==-1) front=0;
//   {
//     rear++;
//     queue[rear]=value;

//     cout<<value<<" Inserted elements "<<endl;
//   }
  
// }


// }
// int main() {
//     Enqueue(10);
//     Enqueue(20);
//     Enqueue(30);
//     return 0;
// }



// #include<iostream>
// using namespace std;

// int queue[5],rear=-1,front=-1,value;  
// int sizee=5;

// void insert()
// {

//   if (rear==sizee-1)
//   {
//    cout<<"Queue is full! "<<endl;

//   }

//   else
//   {
//    if (front==-1)
// {
//   front==0;
// }

// cout<<"Enter queue element: ";
// cin>>value;

// rear++;
// queue[rear]=value;

//   }


// }

// int main ()
// {
//   insert();
//   insert();
//   insert();
//   insert();
//   insert();

//   return 0;
// }

#include<iostream>
using namespace std;
#define size 5
int queue[size],front=-1,rear=-1;
void deleteee()
{
if (front==-1)
{
  cout<<"Queue is empty "<<endl;
}

else
{
 cout<<queue[front]<<endl;

 if (front==rear)
 {
front=-1;
rear=-1;
 }
else
{
  front++;
}

 
  
}


}
int main()
{



  queue[0] = 10;
  queue[1] = 20;
  queue[2] = 30;
  front = 0;
  rear = 2;
deleteee();
deleteee();
deleteee();
deleteee();
  return 0;
}

// #include<iostream>
// using namespace std;
// #define sizee 5
// int queue[sizee],front=-1,rear=-1;

// bool isfull()
// {
//   if (rear==sizee-1)
//   {
//     return true;
//   }

//   else{
//     return false;
//   }
  
// }

// int main()
// {
//   rear=4;
//   if (!isfull())
//   {
//     cout<<"Queue is full "<<endl;
//   }
//   else
//   {
//     cout<<"Queue is not full "<<endl;
//   }
  
//   return 0;
// }


// #include<iostream>
// #include<queue>
// using namespace std;
// void distribution(queue <int> &q, queue <int>&q1,queue<int>&q2, queue<int>&q3,queue<int>&q4)
// {
// while (!q.empty())
// {
//  int pass=q.front();
//  q.pop();

//  if (pass%4==0) 
//  q4.push(pass);

//  else if (pass%3==0)
// q3.push(pass);

// else if (pass%2==0)
// q2.push(pass);

// else
// q1.push(pass);

 
 
// }

// }
// int main()
// {
//   queue<int>q,q1,q2,q3,q4;

//   int arr[]={12, 9, 5, 8, 7, 6, 3, 10};
//   for (int x:arr)q.push(x);

//   distribution(q,q1,q2,q3,q4);

//   cout<<" q1 ";
//   while (!q1.empty())
//   {
//     cout<<q1.front();
//     q1.pop();
//     cout<<endl;

//   }

//   cout<<" q2 ";
//   while (!q2.empty())
//   {
//     cout<<q2.front();
//     q2.pop();
//     cout<<endl;

//   }
  
//   cout<<" q3 ";
//   while (!q3.empty())
//   {
//     cout<<q3.front();
//     q3.pop();
//     cout<<endl;

//   }

//   cout<<" q4 ";
//   while (!q4.empty())
//   {
//     cout<<q4.front();
//     q4.pop();
//     cout<<endl;

//   }
//   return 0;
// }

// #include<iostream>
// #include<queue>
// using namespace std;

// void supermarket(queue<int> &Q,queue<int> &Qa,queue<int> &Qb,queue<int> &Qc,queue<int> &Qd)
// {
//   while (!Q.empty())
//   {
//     int cust=Q.front();
//     Q.pop();

//     if (cust%7==0)
//     {
//      Qd.push(cust);
//     }

//     if (cust%5==0)
//     {
//      Qc.push(cust);
//     }
    
//     if (cust%2==0)
//     {
//      Qb.push(cust);
//     }

//     else
//     Qa.push(cust);
//   }
  
// }

// int main ()
// {

//   queue<int> Q,q1,q2,q3,q4;
// int arr[]={14, 20, 9, 25, 8, 11};

// for (int line:arr)
// Q.push(line);

// supermarket(Q,q1,q2,q3,q4);
//   cout<<" q1 ";
//   while (!q1.empty())
//   {
//     cout<<q1.front();
//     q1.pop();
//     cout<<endl;

//   }

//   cout<<" q2 ";
//   while (!q2.empty())
//   {
//     cout<<q2.front();
//     q2.pop();
//     cout<<endl;

//   }
  
//   cout<<" q3 ";
//   while (!q3.empty())
//   {
//     cout<<q3.front();
//     q3.pop();
//     cout<<endl;

//   }

//   cout<<" q4 ";
//   while (!q4.empty())
//   {
//     cout<<q4.front();
//     q4.pop();
//     cout<<endl;

//   }




//   return 0;
// }