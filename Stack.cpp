#include<iostream>
using namespace std;

void push(int Stack[], int &top, int sz, int value){
    if(top >= (sz-1)){
        cout<<endl<<endl<<"Stack Overflow"<<endl;
    }else{
       Stack[++top] =  value;
       cout<<endl<<endl<<"Inserted "<<value<<endl;
    }

}

void pop(int Stack[], int &top){

    if(top == -1){
        cout<<"Stack is empty"<<endl;
    }else{
        cout<<endl<<endl<<"Removed "<<Stack[top]<<endl;
        top--;
    }
}

void showElements(int Stack[], int top){
    if(top == -1){
        cout<<"Stack is empty"<<endl;
    }else{
        for(int i = top; i>=0; i--){
            cout<<Stack[i]<<"<-";
        }
    }
}

int main(){

int sz = 5;
int Stack[sz];
int top = -1;


push(Stack, top, sz, 10);
showElements(Stack, top);

push(Stack, top, sz, 20);
showElements(Stack, top);

push(Stack, top, sz, 30);
showElements(Stack, top);

push(Stack, top, sz, 40);
showElements(Stack, top);

push(Stack, top, sz, 50);
showElements(Stack, top);

pop(Stack, top);
showElements(Stack, top);

push(Stack, top, sz, 60);
showElements(Stack, top);


}
