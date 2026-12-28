#include<iostream>
#include<vector>
#include<string>
using namespace std;
int majorityElement(vector<int>&nums){
    int candidate=0;
    int count=0;
    //find candidate
    for(int num:nums){
        if(count==0){
            candidate = num;
        }
        if(num==candidate){
            count++;
        }else{
            count--;
        }
    }
    //verify candidate
    count=0;
    for(int num:nums){
        if(num==candidate){
            count++;
        }
    }if(count>nums.size()/2){
        return candidate;
    }
    return -1;
}int main(){
    vector<int>nums={1,2,3,4,1,1,1,2,3,4};
    cout<<"majority element"<<majorityElement(nums);
    return 0;
}