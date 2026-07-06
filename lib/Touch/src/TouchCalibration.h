
#include <stdint.h>

class TouchCalibration
{
public:

    void setDisplaySize(int w,int h);

    void setData(const TouchCalibrationData& data);

    bool map(
        uint16_t rawX,
        uint16_t rawY,
        int& lcdX,
        int& lcdY);

private:

    TouchCalibrationData _data;

    int _width = 320;

    int _height = 240;
};