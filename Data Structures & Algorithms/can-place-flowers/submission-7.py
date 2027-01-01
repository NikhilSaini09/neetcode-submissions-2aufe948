class Solution:
    def canPlaceFlowers(self, flowerbed: List[int], m: int) -> bool:
        # if m == 0:
        #     return True
        # n = len(flowerbed)
        # for i in range(n):
        #     if flowerbed[i] == 0:
        #         left = (i == 0 or flowerbed[i - 1] == 0)
        #         right = (i == n - 1 or flowerbed[i + 1] == 0)
        #         if left and right:
        #             flowerbed[i] = 1
        #             m -= 1
        #             if m == 0:
        #                 return True
        # return False


        if m <= 0:
            return True
        n, i = len(flowerbed), 0
        while i < n:
            if flowerbed[i] == 1:
                i += 2
            elif i + 1 < n and flowerbed[i + 1] == 1:
                i += 3
            else:
                m -= 1
                if m == 0:
                    return True
                i += 2
        return False