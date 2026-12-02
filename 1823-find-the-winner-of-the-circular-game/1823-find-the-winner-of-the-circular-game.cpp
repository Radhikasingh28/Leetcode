class Solution {
public:
    int findTheWinner(int n, int k) {
      int rotaion =0;
      queue<int>q;

    for(int i=1;i<=n;i++){
        q.push(i);

    }
    while(q.size()!=1){
        int cnt=1;
        while(cnt!=k){
            int x = q.front();
            cnt++;
            q.pop();
            q.push(x);
        }
        if(cnt==k){
            q.pop();
        }

    } 
    return q.front(); 
    }
};