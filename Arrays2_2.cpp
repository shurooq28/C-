


void reverse_inplace(int arr[], int size){
    for (int i=0; i<size/2; ++i):
    swap(arr[i],arr[size-i-1]);

}

void print(int arr[], int size){
    for (int i=0; i<size ; ++i){
        cout <<arr[i]<<" ";
        cout<<"\n";
    }
}

//TESTING

void test_reverse_inplace(){
const int size=7;
int arr[size];
int cpy[size];

//to work for both even and odd array size
int used_size=size;
for (int k=0; k<2;++k){ // test odd size then even size
//

for (int test= 0; test<1000; ++test){
    for (int i=0; i<used_size;++i){
        cpy[i]=arr[i]= rand()%100;
    }
    
    reverse_inplace(arr, size);

    reverse(cpy, cpy+size); // standard library 

    for (int i = 0; i<size; ++i){
        assert(arr[i]==cpy[i]);
    }


}
--used_size;
}

cout<<"PERFECT";

}
