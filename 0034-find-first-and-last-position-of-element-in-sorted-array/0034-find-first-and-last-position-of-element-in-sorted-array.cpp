class Solution {
public:
    vector<int> searchRange(vector<int>& arr, int key) {
       vector<int> ans = {-1,-1};
       int s = 0;
       int e = arr.size()-1;
      

       while(s<=e){
        int mid = s + (e-s)/2;
        if(key==arr[mid]){
            ans[0] = mid;
            e =  mid-1;
        }
       else if(key>arr[mid]){
            s= mid+1;
        }
           else{ 
            e= mid-1;
           }
        }

        s = 0;
       e = arr.size()-1;
    
            while(s<=e){
        int mid = s + (e-s)/2;
            if(key==arr[mid]){
            ans[1] = mid;
            s =  mid+1;
        }
        else if(key>arr[mid]){
            s= mid+1;
        }
else{
            e= mid-1;
        }
      
       }
       return ans;
    }
};