class Solution {
public:
    int secondHighest(string s) {
        int secondHighest = -1;
        int highest = -1;
        for(char &i: s){
            int digit = i - '0';
            if(digit >= 0 && digit <= 9){
                if(highest == -1){
                    highest = digit;
                }
                else if(digit > highest){
                    secondHighest = highest;
                    highest = digit;
                } else if (digit > secondHighest && digit != highest){
                    secondHighest = digit;
                }
            }
        }
        return secondHighest;
    }
};