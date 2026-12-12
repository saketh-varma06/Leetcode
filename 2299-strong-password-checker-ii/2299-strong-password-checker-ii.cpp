class Solution {
public:
    bool strongPasswordCheckerII(string password) {
        if(password.size()<8)       return false;
        bool is_lower=false,is_upper=false,is_digit=false,is_sp=false;
        for(int i=0;i<password.size();i++){
            if(islower(password[i]))        is_lower=true;
            if(isupper(password[i]))        is_upper=true;
            if(isdigit(password[i]))        is_digit=true;
            if(string("!@#$%^&*()-+").find(password[i])<string("!@#$%^&*()-+").size())   is_sp=true;
            if(i<password.size()-1){
                if(password[i]==password[i+1])     return false;
            }
        }
        return is_lower && is_upper && is_digit && is_sp ;
    }
};