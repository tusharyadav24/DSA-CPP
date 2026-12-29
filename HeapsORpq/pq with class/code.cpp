#include<iostream>
#include<string>
#include<queue>
using namespace std;
class Student{
    public:
    string name;
    int marks;
    Student(string name,int marks){
        this->name=name;
        this->marks=marks;
    }
    bool operator < (const Student & obj) const{
        return this->marks < obj.marks;
    }
};
int main(){
    priority_queue<Student> pq;
    pq.push(Student("tushar",50));
    pq.push(Student("yatika",100));
    pq.push(Student("dev",80));
    while(!pq.empty()){
        cout<<pq.top().name<<","<<pq.top().marks;
        pq.pop(); 
    }
    return 0;
}