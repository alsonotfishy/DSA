//MaxSubArraySum
#include<iostream>
#include<vector>

using namespace std;

class Solve{
    public:
        void LargestSubArray(vector <int>Arr, int WindowSize){
            int left=0;
            int maxSum=0;
            int currentSum=0;
            for(int right=0; right<Arr.size(); right++){
                if(left+right<WindowSize){
                    currentSum+=Arr[right];
                }else{
                    currentSum-=Arr[left];
                    currentSum+=Arr[right];
                    left++;
                }
                if(currentSum>maxSum){
                    maxSum = currentSum;
                }
            }
            cout<<"Max sum is "<<maxSum<<endl;
        }
};


int main(){
    Solve s1;
    s1.LargestSubArray({4,2,1,-9,8,4,3},3);
}