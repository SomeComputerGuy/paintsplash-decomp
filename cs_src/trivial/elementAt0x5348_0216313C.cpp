#include "paintsplash.h"

static u32* elementAt0x5348_0216313C(const void* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0216313C, u32*, self, index);
    return gabi::at<u32>(gabi::ea(self) + 0x5348u + (index << 6));
}

VERIFY(0x0216313C, elementAt0x5348_0216313C);
