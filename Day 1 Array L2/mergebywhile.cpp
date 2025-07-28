#include <bits/stdc++.h>
#include <vector>
using namespace std;

vector <int> merge(vector<int>& nums1, vector<int>& nums2){
    int n = nums1.size();
    int m = nums2.size();
    vector<int> nums(m+n);
    int i = 0;
    int j = 0;
    int k = 0;

    while(i<=n-1 && j<=m-1){
        if(nums1[i]<nums2[j]){
            nums[k] = nums1[i];
            i++;

        }
        else{
            nums[k] = nums2[j];
            j++;
        }
        k++;
    }
    if(i==n){
        while(j<=m-1){
            nums[k] = nums2[j];
            j++;
            k++;

        }
        if(j==m){
            while(i<n-1){
                nums[k]=nums1[i];
                i++;
                k++;

            }
        }
    }
    return nums;
};

int main()
{
    vector<int> nums1;
    vector<int> nums2;
    

    nums1.push_back(1);
    nums1.push_back(4);
    nums1.push_back(5);
    nums1.push_back(8);

    nums2.push_back(2);
    nums2.push_back(3);
    nums2.push_back(6);
    nums2.push_back(7);
    nums2.push_back(10);

    vector <int> v = merge(nums1,nums2);
    
    for(int i = 0 ;i<v.size();i++){
        cout<<v[i]<< " ";
    }
    
}