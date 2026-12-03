/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
double* convertTemperature(double celsius, int* returnSize) {
double *result = (double*)malloc(2 * sizeof(double));

    double kelvin, fahrenheit;

    kelvin = celsius + 273.15;
    fahrenheit = (celsius * 1.8) + 32;

    result[0] = kelvin;
    result[1] = fahrenheit;

    *returnSize = 2;

    return result;
}
