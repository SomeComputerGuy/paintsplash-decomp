#include "paintsplash.h"

static u32* elementAt0x5C8_02263CC8(const void* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02263CC8, u32*, self, index);
    return gabi::at<u32>(gabi::ea(self) + 0x5C8u + (index << 4));
}

VERIFY(0x02263CC8, elementAt0x5C8_02263CC8);
