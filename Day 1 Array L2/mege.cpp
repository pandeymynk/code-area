#include<bits/stdc++.h>
#include<vector>
using namespace std;

int main(){
    vector<int> nums1;
    vector<int> nums2;
    vector<int> nums3;

    nums1.push_back(1);
    nums1.push_back(4);
    nums1.push_back(5);
    nums1.push_back(8);

    nums2.push_back(2);
    nums2.push_back(3);
    nums2.push_back(6);
    nums2.push_back(7);
    nums2.push_back(10);

    int i = 0;
    int j =0;
    int k = nums1.size()+nums2.size();

    for(;i<nums1.size() && j<nums2.size();){
       
            if(nums1[i]<nums2[j]){
                nums3.push_back(nums1[i]);
                i++;
            }
            else{
                nums3.push_back(nums2[j]);
                j++;
            }


        
    }

    // ✅ Add remaining elements of nums1
    for (; i < nums1.size(); i++)
    {
        nums3.push_back(nums1[i]);
    }

    // ✅ Add remaining elements of nums2
    for (; j < nums2.size(); j++)
    {
        nums3.push_back(nums2[j]);
    }
    for(int m = 0; m<k ;m++ ){
        cout << nums3[m];
    }
}