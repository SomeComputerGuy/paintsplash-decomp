#include "paintsplash.h"

static u8* getGlobal1013073C_024140EC()
{
    PAINTSPLASH_FUNC(0x024140EC, u8*);
    return gabi::at<u8>(0x1013073Cu);
}

VERIFY(0x024140EC, getGlobal1013073C_024140EC);
