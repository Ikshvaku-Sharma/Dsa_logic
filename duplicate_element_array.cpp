#include<iostream>
using namespace std;
int main(){

    int nums[10];
    bool isPresent=false;
    for(int i=0;i<10;i++){
        cin>>nums[i];

}
    for(int i=0;i<10;i++){
        for(int j=i+1;j<10;j++){
            if(nums[i]==nums[j]){
                isPresent=true;
                break;
            }
        }
    }
    if(isPresent){
        cout<<"Duplicate found."<<endl;
    }
    else{
        cout<<"No duplicates found."<<endl;
    }
}