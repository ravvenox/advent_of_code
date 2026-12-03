#include <stdio.h>


int main() {
    FILE *file = fopen("input.txt", "r");
    
    int uniq_nums[1983] = {0};  // buffer contains full of ZEROS
    int count_dup[1983] = {0};   // count for each nums of uniq_nums
    int temp_num;
    int count = 0;

    while (fscanf(file, "%d", &temp_num) == 1) {
        int is_duplicate = 0;
        
        for (int i = 0; i < count; ++i) {       // first time wont run, since count is 0, but its ok cuz next if block will insert VERY FIRST num
            if (temp_num == uniq_nums[i]) {
                is_duplicate = 1;
                break;
            }
        }

        if (is_duplicate == 0) {
            uniq_nums[count] = temp_num;
            count++;
        }
    }

    // counting how many times each num is duplicated and saving in count_dup[]
    for (int i = 0; i < count; ++i){
        // psudo-code;
        // take the unique number
        // compare it with each number from file
        // if matches then increment total_dup variables
        // push that total_dup to count_dup[count]
        // set total_dup to 0

        int total_dup = 0;
        rewind(file);
        while (fscanf(file, "%d", &temp_num) == 1){
            if (uniq_nums[i] == temp_num){              // process is faster, since comparing unique numbers
                ++total_dup;
            }
        }
        count_dup[i] = total_dup;
    }
    fclose(file);

    fprintf(stdout, "Total unique nums: %d\n\n", count);


    // finding the least frequently appeared  numbers
    int min1=1982, min2=1982, min3=1982;
    int i1=0, i2=0, i3=0;
    for (int i = 0; i < count; ++i){        // correct
        if (count_dup[i] < min1){
            min1 = count_dup[i];
            i1 = i;
        }
    }

    for (int i = 0; i < count; ++i){        
        // if ((count_dup[i] > max2) && (max2 < max1)){        // if max2 is 6 and max1 is 7, the block will run and max2 will turn 7
        if ((count_dup[i] < min2) && (i != i1)){
            min2 = count_dup[i];
            i2 = i;
        }
    }
    
    for (int i = 0; i < count; ++i){
        if ((count_dup[i] < min3) && (i != i1) && (i != i2)){
            min3 = count_dup[i];
            i3 = i;
        }
    }

    fprintf(stdout, "index:%d, 1st number:%d, timesofdup:%d\n", i1, uniq_nums[i1], count_dup[i1]);
    fprintf(stdout, "index:%d, 2nd number:%d, timesofdup:%d\n", i2, uniq_nums[i2], count_dup[i2]);
    fprintf(stdout, "index:%d, 3rd number:%d, timesofdup:%d\n\n", i3, uniq_nums[i3], count_dup[i3]);

    fprintf(stdout, "Three numbers multiplied:%d\n", uniq_nums[i1]*uniq_nums[i2]*uniq_nums[i3]);
}
