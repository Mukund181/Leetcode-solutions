class Solution {
public:
    int strongPasswordChecker(string password) {

        int n = password.length();

        int digCount=0, lowCount=0, upCount=0;

        for(int i=0;i<n;i++){
            if(isupper(password[i])) upCount++;
            if(islower(password[i])) lowCount++;
            if(isdigit(password[i])) digCount++;
        }

        int missingTypes = 0;
        if(upCount==0) missingTypes++;
        if(lowCount==0) missingTypes++;
        if(digCount==0) missingTypes++;

        int replace = 0;
        int one = 0, two = 0;

        for(int i=0;i<n;){
            int j=i;
            while(j<n && password[j]==password[i]) j++;

            int len = j-i;

            if(len>=3){
                replace += len/3;

                if(len%3==0) one++;
                else if(len%3==1) two++;
            }

            i=j;
        }

        if(n<6){
            return max(missingTypes,6-n);
        }

        if(n<=20){
            return max(missingTypes,replace);
        }

        int del = n-20;

        int use = min(del,one);
        replace -= use;
        del -= use;

        use = min(del/2,two);
        replace -= use;
        del -= use*2;

        use = del/3;
        replace -= use;

        return (n-20) + max(missingTypes,replace);
    }
};