/*
                             STL-> Standard Template Library.
  It is a collection of pre-written, reusable C++ components 
  that help programmers perform common operations without implementing everything from scratch.

  STL is traditionally divided into five major components:
    1. Countainers:data structures used to store and organize data.
            |->Sequence containers:     1. Vector(dynamic array),
            |                                   >arrays traditionally have a fixed size,
            |                                   >but vectors can grow or shrink dynamically as elements are added or removed. 
            |                            2. List(doubly linked list), 
            |                            3. Deque(double-ended queue), 
            |                            4. Array(fixed-size array), 
            |                            5. Forward_list(singly linked list)
            |->Associative containers:   1. Set(unique elements), 
            |(Stores in sorted order)    2. Multiset(duplicate elements allowed), 
            |                            3. Map(key-value pairs), 
            |                            4. Multimap(duplicate keys allowed)
            |->Container adaptors:      1. Stack(LIFO), 
            |                            2. Queue(FIFO), 
            |                            3. Priority_queue
            |->Unordered associative containers: Use hashing instead of maintaining sorted order.
            |                         1. Unordered_set(unique elements),
            |                         2. Unordered_multiset(duplicate elements allowed),
            |                         3. Unordered_map(key-value pairs),
            |                         4. Unordered_multimap(duplicate keys allowed)
 */
#include<bits/stdc++.h>
using namespace std;

int main() {

    //COUNTAINERS
    //******  vector in c++  ****** */
    vector<int>vect;//intially size of vector is 0
    vector<int>vect1(5,10);//vector of size 5 with all elements initialized to 10.(used in dynamic programming )
    vector<int>vect2{1,2,3,4,5};//vector of size 5 with elements initialized to 1,2,3,4,5
    vector<int>vect3(vect2);//copy of vect2

    vect.push_back(10);//adding element at the end of vector
    vect.push_back(20);
    vect.push_back(30);

    vect.emplace_back(40);
    vect.emplace_back(50);

    cout<<"size of vector is :"<<vect.size()<<endl;//size is the number of elements currently stored in the vector
    cout<<"capacity of vector is :"<<vect.capacity()<<endl;//capacity the number of elements that can be stored without resizing

    for(int val : vect){
        cout<< val<<" "<<endl;
    }

    vect.pop_back();//removes the last element from the vector
    cout<<"the new vector contains: \n";
    for(int val : vect){
        cout<< val<<" "<<endl;
    }

    cout<<"The value at index 2 is :"<<vect.at(2)<<endl;//accessing element at index 2
    cout<<"The value at index 3 is :"<<vect[3]<<endl;

    cout<<"The first element is :"<<vect.front()<<endl;//accessing first element
    cout<<"The last element is :"<<vect.back()<<endl;//accessing last element
    
    //o(n)->linear time complexity

    // vect.erase(start,end);
    vect.erase(vect.begin());

    //vect.insert(position, value);
    vect.insert(vect.begin() +2, 100);
    vect.insert(vect.begin() +4, 200);

    for(int val : vect){
        cout<< val<<" "<<endl;
    }

    //O(1)-> constant time complexity

    vect.clear();//removes all elements from the vector
    cout<<"Is Empty :"<<vect.empty()<<endl;

    //Iterators are used to traverse the elements of a container in STL.
         vect.begin();//returns an iterator pointing to the first element of the vector
         vect.end();//returns an iterator pointing to the past-the-end element of the vector
         vect.rbegin();//returns a reverse iterator pointing to the last element of the vector
         vect.rend();//returns a reverse iterator pointing to the element before the first element of the vector

     //forward iterator
    vector<int>:: iterator it;//variable it is an iterator of type vector<int>
    cout<<"Forward iteration:"<<endl;
    for( it= vect2.begin(); it!= vect2.end(); it++){
        cout<< *(it) <<" "<<endl;
    }
    //reverse iterator
    vector<int>:: reverse_iterator rit;
    //Can use auto keyword instead of vector<int>:: reverse_iterator rit;
    // auto keyword automatically deduces the type of the variable from its initializer.
    cout<<"Reverse iteration:"<<endl;
    for( rit= vect2.rbegin(); rit!= vect2.rend(); rit++){
        cout<< *(rit) <<" "<<endl;
    }
 

    //******  list in c++  ****** */
    list<int> lst;
    lst.push_back(60);
    lst.push_back(70);
    lst.push_front(40);
    lst.push_front(50);
    for(int val : lst){
        cout<< val<<" "<<endl;
    }
    lst.pop_back();
    lst.pop_front();
    for(int val : lst){
        cout<< val<<" "<<endl;
    }

    //******  deque in c++  ****** */
    deque<int> dq;
    dq.push_back(80);
    dq.push_back(90);
    dq.push_front(100);
    dq.push_front(110);
    for(int val : dq){
        cout<< val<<" "<<endl;
    }
    dq.pop_back();
    dq.pop_front();
    //size,erase,clear,begin,end,rbegin,rend,insert,front,back,at,empty
    for(int val : dq){
        cout<< val<<" "<<endl;
    }
    cout<<"The value at index 3 is :"<<dq[3]<<endl;
    return 0;
}