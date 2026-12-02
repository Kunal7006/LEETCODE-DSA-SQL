class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        int n = boxTypes.size();
        auto lambda =[](const auto& a,const auto& b){
            return a[1]>b[1];
        };
        sort(boxTypes.begin(),boxTypes.end(),lambda);
        int ans =0;

        for(int i=0;i<n;i++){
            int boxes = boxTypes[i][0];
            int units = boxTypes[i][1];
            

            if(boxes<=truckSize){
                ans += boxes * units;
                truckSize -= boxes;
            }else{
                ans += truckSize * units;
                truckSize =0;
            }
        }
        return ans;
    }
};