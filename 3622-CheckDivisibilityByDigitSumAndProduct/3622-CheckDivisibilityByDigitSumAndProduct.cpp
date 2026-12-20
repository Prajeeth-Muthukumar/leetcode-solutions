// Last updated: 12/20/2026, 1:41:35 PM
class Solution {
public:
    bool checkDivisibility(int n) {
        int num = n, digSum = 0, digPro = 1;
        while(num){
            int dig = num%10;
            digSum += dig;
            digPro *= dig;
            num /= 10;
        }
        return (n%(digSum+digPro)) == 0;
    }
};