#include<iostream>
using namespace std;

class Heap{
    public:
        int arr[100];
        int size;
    
    Heap(){
        arr[0] = -1;
        size = 0;
    }

    void insert(int val){
        size = size + 1;
        int index = size;
        arr[index] = val;

        while(index > 1){
            int parent  = index/2;

            if(arr[parent] < arr[index]){
                swap(arr[parent], arr[index]);
                index = parent;
            }
            else{
                return;
            }
        }
    }
    
    void print(){
        for(int i = 1; i<=size; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

    void del(){
        if(size == 0){
            cout<<"Nothing to delete"<<endl;
            return;
        }

        arr[1] = arr[size];

        size--;
        
        int i = 1;
        while(i <= size){
            int left = 2*i;
            int right = 2*i+1;

            if(left < size && arr[i] < left){
                swap(arr[i], arr[left]);
                i = left;
            }

            else if(right < size && arr[i] < right){
                swap(arr[i], arr[right]);
                i = right;
            }

            else return;
        }
    }
};

main(){
    Heap hp;
    hp.insert(50);
    hp.insert(55);
    hp.insert(53);
    hp.insert(52);
    hp.insert(54);
    hp.print();
    cout<<"After deletion "<<endl;
    hp.del();
    hp.print();

}