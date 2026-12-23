class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
     int n = numbers.size();

    
     for(int i=0; i<n; i++){
        int x = target - numbers[i];
        int first = i+1;
        int last = n-1;
        
        while(first <= last){
        int mid = first + (last-first) /2;
        if(numbers[mid]== x) {  
            return {i+1,mid+1};
        }else if(numbers[mid] < x){
            first = mid + 1;
        }else{
            last = mid - 1;
        }
       }
     }
     return{};   
    }
};