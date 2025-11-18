#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size();
        int m=nums2.size();
        vector<int>final;
        for(int i=0;i<n;i++){
            final.push_back(nums1[i]);
        }
        for(int j=0;j<m;j++){
            final.push_back(nums2[j]);
        }
        sort(final.begin(),final.end());
        for(int i=0;i<final.size();i++){
            cout<<final[i]<<" ";
        }
        int size = final.size();
        double median;
        if(size % 2 == 1) {
            // odd length → middle element
            median = final[size / 2];
        } 
        else {
            // even length → average of two middle elements
            median = (final[size/2 - 1] + final[size/2]) / 2.0;
        }
        return median;

}
int main(){
    vector<int>nums1={1,3};
    vector<int>nums2={2,4};
    cout<<findMedianSortedArrays(nums1,nums2);

}