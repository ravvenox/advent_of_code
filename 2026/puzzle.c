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

    fprintf(stdout, "total amount of uniq nums: %d\n", count+1);
}


// Notes:
// In C, regular integer arrays do not automatically end
// with a special marker like '\0' or NULL
// only strings (char arrays) have a built-in '\0' terminator.
// 
// If you write int arr[] = {};, standard C refuses 
// to compile it because zero-length arrays are forbidden.
// 
// sizeof() is used to get size of whole array in bytes
// dividing it with an element gives how many elements CAN BE saved
// 
// Why C lets `count_dup[i] == total_dup;` compile
// In C, every comparison (==) simply evaluates to 1 (true) or 0 (false),
// and C lets you write any valid math/logic expression on a line by itself
// even if you don't save the result!
// 
// weird thing about reading file
// you need to use rewind() function to start reading from 
// the very first of the file!