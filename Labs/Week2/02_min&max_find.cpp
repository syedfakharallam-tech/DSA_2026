#include <iostream>
using namespace std;
int main()
{
    const int size=14;
    int nums[size] = {2, 4, 6, 7, 9, 0, -1, 45, 67, 89, -13, 11, 59, 69}, minimum=nums[0],maximum=nums[0];
    //for (int number : nums)
    for(int i=0;i<size;i++)
    {
        if(nums[i]<minimum)
            minimum=nums[i];
        if(nums[i]>maximum)
            maximum=nums[i];
    }
    cout<<"Minimum = "<<minimum
        <<"\nMaximun = "<<maximum;

    return 0;
}
