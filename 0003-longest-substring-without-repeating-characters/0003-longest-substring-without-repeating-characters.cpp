class Solution {
public:

    int lengthOfLongestSubstring(string s) {
        //brute force approach
        /*int max_length = 0;

        for(int i = 0; i<s.length(); i++){
            int count = 0;
            vector<bool> visited(256,false);

            for(int j = i; j<s.length(); j++){
                if(visited[s[j]]){
                    break;
                }       
                visited[s[j]] = true;
                count++;

                max_length = max(max_length, count); 
            }
        }
        return max_length; */

        //Sliding Window / Two Pointer Approach

        int left = 0;
        int right = 0;
        int max_length = 0;

        for(int i = 0; i < s.length(); i++) {

            right = i;
            bool duplicate = false;

            for(int j = left; j < right; j++) {

                if(s[j] == s[right]) {

                    duplicate = true;
                    left = j + 1;
                    break;
                }
            }

            int count = right - left + 1;

            max_length = max(count, max_length);
        }

        return max_length;
    }
};
