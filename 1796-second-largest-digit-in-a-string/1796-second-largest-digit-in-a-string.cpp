class Solution {
public:
    int secondHighest(string s) {
        int large=-1;
        int secondLarge=-1;
        for(char ch:s)
        {
            if(ch>='0' && ch<='9')
            {
                int digit=ch-'0';
                if(digit>large)
                {
                    secondLarge=large;
                    large=digit;
                }
                else if(digit<large && digit>secondLarge)
                {
                    secondLarge=digit;
                }
            }
        }
        return secondLarge;
    }
};