#include "paintsplash.h"

static void orValueIntoGlobal10165B34_0259F13C(u32 value)
{
    PAINTSPLASH_FUNC(0x0259F13C, void, value);
    *gabi::at<be<u32>>(0x10165B34u) |= value;
}

VERIFY(0x0259F13C, orValueIntoGlobal10165B34_0259F13C);
