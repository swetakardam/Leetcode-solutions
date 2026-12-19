class Solution {
public:
    void helper(vector<char>& str, int start, int end) {
          if (start >= end) {
        return;
    }
    swap(str[start], str[end]);
    helper(str, start + 1, end - 1);
}

void reverseString(vector<char>& str){
    helper(str, 0, str.size()-1);
    }
};