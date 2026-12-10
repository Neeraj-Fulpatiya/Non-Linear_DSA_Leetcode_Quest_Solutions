class Solution {
public:
    bool canJump(vector<int>& nums) {

        if( nums.size() == 1 ) {
            return true;
        }

        int maxPossibleJump = 0;

        for( int i = 0; i < nums.size(); i ++ ){

            if( i + maxPossibleJump >= nums.size() - 1 ){
                return true;//if we can reach the end
            }

            if( nums[i] == 0 && maxPossibleJump <= 0 ){
                return false;//we cant jump further from here
            }
            //maxPossibleJump = index + current jump
            maxPossibleJump = max( maxPossibleJump, nums[i] );
            maxPossibleJump --;
        }
        return false;

    }
};