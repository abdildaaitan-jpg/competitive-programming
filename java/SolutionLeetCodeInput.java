class SolutionLeetCodeInput {
    public void main(String[] args) {
        int[] nums = {0, 5, 7, 2, 1};
        int target = 9;
        
        int[] ans = SolutionLeetCode.twoSum(nums, target);
        for (int i: ans) System.out.print(i + " ");
    }     
}