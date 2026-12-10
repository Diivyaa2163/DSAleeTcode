class Solution {
    public int[] arrayChange(int[] nums, int[][] operations) {
        HashMap<Integer, Integer> map = new HashMap<>();

        // step 1: store each number with its index value
        for (int i = 0; i < nums.length; i++) {
            map.put(nums[i], i);
        }

        // step 2. Process all the operations
        for (int[] operation : operations) {
            int oldValue = operation[0];
            int newValue = operation[1];

        // step 3: Find the index of oldValue
        int index = map.get(oldValue);

        // step 4 : Update the array
        nums[index] = newValue;

        // step 5: Update the Hash Map
        map.remove(oldValue);
        map.put(newValue, index);
    }
        // step 6: Return the updated array
        return nums;
    }
}