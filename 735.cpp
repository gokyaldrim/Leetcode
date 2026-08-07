class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> stk;
        for(int i : asteroids){
            if (i > 0)
                stk.push(i);
            else {
                while (!stk.empty() && stk.top() > 0 && stk.top() < -i)
                    stk.pop();
                if (stk.empty() || stk.top() < 0) 
                    stk.push(i);
                if (!stk.empty() && stk.top() == -i)
                    stk.pop();
                
            }
        }
        vector<int> result;
        while(!stk.empty()){
            result.push_back(stk.top());
            stk.pop();
        }
        reverse(result.begin(), result.end());
        return result;
    }
};
