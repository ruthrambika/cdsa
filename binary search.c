#include<stdio.h>
int main()
{
   int arr[7]={5,12,19,27,34,48,63};
   int low = 0,high=6,mid,key=63,found=-1;
   while(low<=high){
       mid = (low + high)/2;
       if (arr[mid]==key){
          found = mid;
          break;
        }else if(key>arr[mid])
            low = mid + 1;
        else
            high = mid - 1;
            }
            if (found != -1)
            printf("%d found at index %\n", key, found);
            else
            printf("%d not found\n", key);
            return 0;
            }
