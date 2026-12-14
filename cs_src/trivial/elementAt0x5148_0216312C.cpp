#include "paintsplash.h"

static u32* elementAt0x5148_0216312C(const void* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0216312C, u32*, self, index);
    return gabi::at<u32>(gabi::ea(self) + 0x5148u + (index << 6));
}

VERIFY(0x0216312C, elementAt0x5148_0216312C);
