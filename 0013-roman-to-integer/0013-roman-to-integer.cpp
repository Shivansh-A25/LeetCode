class Solution {
public:
    int romanToInt(string s) {
        int ans = 0 ;

        for(int i=0;i<s.size();i++){
            int curr = 0 ;
            int next = 0 ;

            switch(s[i]){
                case 'I': curr = 1; break;
                case 'V': curr = 5; break;
                case 'X': curr = 10; break;
                case 'L': curr = 50; break;
                case 'C': curr = 100; break;
                case 'D': curr = 500; break;
                case 'M': curr = 1000; break;
            }
            if(i+1 < s.size()){
                switch(s[i+1]) {
                    case 'I': next = 1; break;
                    case 'V': next = 5; break;
                    case 'X': next = 10; break;
                    case 'L': next = 50; break;
                    case 'C': next = 100; break;
                    case 'D': next = 500; break;
                    case 'M': next = 1000; break;
                }
            }
            if(curr<next){
                ans-=curr;
            }
            else{
                ans+=curr;
            }
        }
        return ans ;
    }
};

//switch is used as a conditional statement that allows us to execute different blocks of the code depending upon the value of the variable.