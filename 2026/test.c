#include <stdio.h>

int main(){
    int arr[5] = {0}; // A carton with 5 slots, all currently 0
    int count = 0;    // 0 actual items added yet
    
    // WRONG: Uses total capacity (5)
    int length = sizeof(arr) / sizeof(arr[0]); 
    for (int i = 0; i < length; i++) {
        printf("%d ", arr[i]); // Prints: 0 0 0 0 0 (even though you added nothing!)
    }
    
    // RIGHT: Uses actual item count (0)
    for (int i = 0; i < count; i++) {
        printf("%d ", arr[i]); // Prints nothing, because count is 0
    }
}