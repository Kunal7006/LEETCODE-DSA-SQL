class Solution {
public:
    int halveArray(vector<int>& nums) {
        int n = nums.size();
        double sum = accumulate(nums.begin(),nums.end(),0.0);

        priority_queue<double> q;
        int ops =0;
        double ans = sum/2;

        for(int i=0;i<n;i++){
            q.push(nums[i]);
        }
        while(!q.empty()){
            double num = q.top();
            q.pop();
            sum-= num/2;
            num /=2;
            ops++;
            if(sum<=ans){
                break;
            }
            q.push(num);
            
        }
        return ops;
    }
};