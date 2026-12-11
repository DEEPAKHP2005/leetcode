class Solution {
public:
    int minFlips(string target) {
        char z = '0';
        int count = 0;
        for(const auto &x : target){
            if(x != z){
                count++;
                if(z=='0'){
                    z='1';
                }
                else{
                    z = '0';
                }
            }
        }
        return count;

    }
};