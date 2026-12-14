#include "paintsplash.h"

static void setGlobal100B6490_026B8ADC(u32 value)
{
    PAINTSPLASH_FUNC(0x026B8ADC, void, value);
    *gabi::at<be<u32>>(0x100B6490u) = value;
}

VERIFY(0x026B8ADC, setGlobal100B6490_026B8ADC);
