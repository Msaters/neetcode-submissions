class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0; int r = height.size() - 1;
        int indxLeft = l; int indxRight = r;
        bool turn = true;

        int res = 0;
        int minus = 0;
        while(l < r) {
            // moving
            if(height[l] < height[r]) {
                turn = true;
                l++;
            } else {
                turn = false;
                r--;
            }

            if(turn) {
                // coming from left
                if(height[indxLeft] > height[l]) {
                    minus += height[l];
                } else {
                    int area = (height[indxLeft] * (l - indxLeft - 1)) - minus;

                    cout << "found new left peak " << indxLeft << " " << height[indxLeft] << " " << l << " "
                    << height[l] << " " << minus << " " << area << endl;

                    res += area;
                    minus = 0;
                    indxLeft = l;
                }
            } else {
                // coming from right
                if(height[indxRight] > height[r]) {
                    minus += height[r];
                } else {
                    int area = (height[indxRight] * (indxRight - r - 1)) - minus;

                    cout << "found new right peak " << indxRight << " " << height[indxRight] << " " << r << " "
                    << height[r] << " " << minus << " " << area << endl;

                    res += area;
                    minus = 0;
                    indxRight = r;
                }
            }
        }

        // checking the last area
        int area = (min(height[indxRight], height[indxLeft]) * (indxRight - indxLeft - 1)) - minus;
        if(area < 0) area = 0;
        res += area;
        cout << "last area: " << indxLeft << " " << height[indxLeft] << " " << indxRight << " " << height[indxRight] << " "
        << minus << " " << area << endl;
        return res;
    }
};
