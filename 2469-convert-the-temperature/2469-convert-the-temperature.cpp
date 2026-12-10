class Solution {
public:
    vector<double> convertTemperature(double celsius) {
        double kelvin,fahrenheit;
        vector<double>ans;
        kelvin = celsius+273.15;
        ans.push_back(kelvin);

        fahrenheit=celsius*1.80+32.00;
        ans.push_back(fahrenheit);

        return ans;
    }
};