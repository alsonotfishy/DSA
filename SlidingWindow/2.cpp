#include <iostream>
#include <vector>

using namespace std;
class Solution {
public:
    int maxVowels(string s, int k) {
        int left=0;
        int finalNoVowels=0;
        int maximumNoVowels=0;
        vector <char> Vowels = {'a','e','i','o','u'};
        for(int right=0; right<s.length(); right++){
            if(right-left<k){
                if (find(Vowels.begin(), Vowels.end(), s[right]) != Vowels.end()) {
                    maximumNoVowels+=1;
                }
            }else{
                if (find(Vowels.begin(), Vowels.end(), s[left]) != Vowels.end()) {
                    maximumNoVowels-=1;
                }     
                left++;
                if (find(Vowels.begin(), Vowels.end(), s[right]) != Vowels.end()) {
                    maximumNoVowels+=1;
                }
            }
            if(right-left==k-1){
                if(maximumNoVowels>finalNoVowels){
                    finalNoVowels = maximumNoVowels;
                }
            }
        }
        return finalNoVowels;
    }
};

int main(){
    Solution s1;
    int a = s1.maxVowels("absbasceeeb",5);
    cout<<a<<endl;
}