class Solution:
    def findMedianSortedArrays(self, nums1: List[int], nums2: List[int]) -> float:
        new_list = nums1+nums2
        new_list.sort()
        ans = 0
        if(len(new_list) % 2 == 0):
            # print(new_list[(len(new_list)//2)-1])
            # print(new_list[(len(new_list)//2)])
            # ans = new_list[len(new_list)//2] + new_list[(len(new_list)//2)+1] /2
            ans  = ((new_list[(len(new_list)//2)-1]) + (new_list[(len(new_list)//2)]) ) / 2
            # print(ans)

        else:
            return new_list[(len(new_list)//2)]
        return float(ans)