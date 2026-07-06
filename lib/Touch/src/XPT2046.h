#include <stdint.h>

class XPT2046
{
public:

    bool begin();

    bool readRaw(uint16_t& x,
                 uint16_t& y);

private:

};