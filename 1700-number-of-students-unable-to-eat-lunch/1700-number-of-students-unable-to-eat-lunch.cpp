class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        int n= students.size();
        int rotation=0;
      
        queue<int> q;


        for(int i=0;i<students.size();i++){
            q.push(students[i]);

        }
        int i=0;
       while(!q.empty() && rotation < q.size()){
        if(q.front()==sandwiches[i]){
            q.pop();
            i++;
            rotation=0;
        }
        else{
            int x = q.front();
            q.pop();
            q.push(x);
            rotation++;
        }
       }
       return q.size();
    }
};