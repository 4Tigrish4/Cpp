#include <iostream>
#include <chrono>
#include <cmath>
using namespace std;
unsigned long long seed = chrono::steady_clock::now().time_since_epoch().count();


static double RandUniform()
{
    if (seed == 0)
        seed = 1;
    seed ^= seed >> 12;
    seed ^= seed << 25;
    seed ^= seed >> 27;
    unsigned long long value = seed * 2685821657736338717ULL;
    return (static_cast<double>(value >> 12) + 0.5) / 4503599627370496.0;
}
static double GaussianRandom()
{
    static bool has_cache = false;
    static double cache_z;
    while (true)
    {
        double z;
        if (has_cache)
        {
            has_cache = false;
            z = cache_z;
        }
        else
        {
            double r = sqrt(-2.0 * log(RandUniform())),theta = 6.283185307179586 * RandUniform();
            cache_z = r * sin(theta);
            has_cache = true;
            z = r * cos(theta);
        }
        double res = 5.0 + z * (10.0 / 6.0);
        if (res >= 0.0 && res <= 10.0)
            return res;
    }
}


int main()
{
    for (int i = 0;i < 100;++i)
        cout << GaussianRandom() << '\n';
}