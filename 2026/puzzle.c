#include <stdio.h>

int main() {
    FILE *file = fopen("input.txt", "r");
    
    int uniq_nums[1983] = {0};  // buffer contains full of ZEROS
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
    fclose(file);

    // print all unique numbers
    fprintf(stdout, "total amount of uniq nums: %d\n", count+1);
}


// Notes:
// In C, regular integer arrays do not automatically end
// with a special marker like '\0' or NULL
// only strings (char arrays) have a built-in '\0' terminator.
// 
// If you write int arr[] = {};, standard C refuses 
// to compile it because zero-length arrays are forbidden.