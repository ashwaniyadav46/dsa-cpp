class Solution {
public:
    int minRotations(string s) {
        int n = s.size();
       
        char current = '0';
        int minrotation = 0;
        for (int i = 0; i < n; i++) {
            int diff = abs(s[i] - current);
            int rotation = min(diff, 10 - diff);
            minrotation += rotation;
            current = s[i];
        }
        return minrotation;
        
    }
    
};