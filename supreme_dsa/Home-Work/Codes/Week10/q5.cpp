// N STACKS in an array

#include<iostream>

using namespace std ;

class NStack{
    int *a,*top,*next;
    int n ;
    int freespot;
    int size ;
    public:
    NStack(int _n, int _s){
        this->n=_n;
        this->size=_s;
        freespot=0;
        top= new int[n];
        a= new int[size];
        next= new int[size];

        for(int i=0;i<n;i++){
            top[i]=-1;
        }

        for(int i=0;i<size;i++){
            next[i]=i+1;
        }
        next[size-1]=-1;
    }

    bool push(int X,int m){
        if(freespot == -1){
            return false;// stack is overflowed 
        }
        int index =freespot;
        freespot=next[index];
        a[index]=X;
        next[index]=top[m-1];
        top[m-1]=index;
        return true;
    }

    int pop(int m){
        if(top[m-1]==-1){
            return -1;// stack underflow
        }
        int index =top[m-1];
        top[m-1]=next[index];
        next[index]=freespot;
        freespot=index;
        return a[index];
    }

    ~NStack(){
        delete[]a;
        delete[]top;
        delete[]next;
    }
};

int main(){
    NStack st (3,10);
    cout<< st.push(5,1)<<endl;
    cout<< st.push(15,1)<<endl;
    cout<< st.push(25,2)<<endl;
    cout<< st.push(35,1)<<endl;
    cout<< st.push(45,3)<<endl;
    cout<< st.push(55,1)<<endl;
    cout<< st.push(65,3)<<endl;
    cout<< st.push(75,3)<<endl;

    cout<< st.pop(1)<<endl;
    return 0;
}