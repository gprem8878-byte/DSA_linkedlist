// gfg problem
class Solution {
  public:
    long long int totalFine(int date, vector<int> &car, vector<int> &fine) {
        // code here
        // long long int totalfine = 0;
        // if(date% 2 == 0){
        //     for(int i=0;i<car.size();i++){
        //         int temp = car[i];
        //         temp = temp%10;
        //         if(temp %2 !=0){
        //             totalfine += fine[i];   
        //         }
        //     }
        // }
        // else{
        //     for(int i=0;i<car.size();i++){
        //         int temp = car[i];
        //         temp = temp%10;
        //         if(temp %2 ==0){
        //             totalfine += fine[i];   
        //         }
        //     }
        // }
        // return totalfine;
        
        
        long long int totalfine = 0;
        for(int i=0;i<car.size();i++){
            if((date%2) != (car[i]%2)) // Agar date even (0) aur car[i] odd (1) hai toh 0 != 1 true hoga; 
            //aur agar date odd (1) aur car[i] even (0) hai toh 1 != 0 true hoga!
            totalfine += fine[i];
        }
        return totalfine;
    }
};
