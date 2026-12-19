#pragma once
#include "paintsplash.h"

struct Class_02210ADC {
    be<u16> mFirstHalf;
    be<u16> mSecondHalf;
};

PAINTSPLASH_OFFSET(Class_02210ADC, mFirstHalf, 0x0);
PAINTSPLASH_OFFSET(Class_02210ADC, mSecondHalf, 0x2);
