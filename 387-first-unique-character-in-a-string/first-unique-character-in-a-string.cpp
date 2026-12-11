//first unique character in a string
class Solution {
public:
    int firstUniqChar(string s) {
        unordered_map<char, int> m;
        queue<int> Q;
        
        for (int i = 0; i < s.size(); i++) {
           if(m.find(s[i])==m.end()){
            Q.push(i);
           }
            m[s[i]]++;
            // Remove duplicates from the front of the queue
            while (Q.size()>0 && m[s[Q.front()]]>1) {
                Q.pop();
            }
        }
        
        // If the queue is empty, no unique character exists
        return Q.empty() ? -1 : Q.front();
    }
};