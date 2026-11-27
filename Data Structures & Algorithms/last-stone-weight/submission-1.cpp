class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        int n = stones.size();
        if(n==0) return stones[0];

        priority_queue<int> pq;
        for(auto t:stones){
            pq.push(t);
        }
        while(pq.size()>1){
            int t = pq.top();
            pq.pop();
            int p = pq.top();
            pq.pop();
            if(t-p>0){
                pq.push(t-p);
            }
        }
        if(!pq.empty()){
        return pq.top();
        }
        return 0;
    }
};
