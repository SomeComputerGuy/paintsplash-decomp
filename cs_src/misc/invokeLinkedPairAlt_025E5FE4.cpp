#include "paintsplash.h"

struct VTable025E5F58 {
    u8 _pad0xA4[0xA4];
    be<u32> mBegin0xA4;
};

struct Object025E5F58 {
    u8 _pad0xA0[0xA0];
    be<u32> mVTable0xA0;
};

PAINTSPLASH_OFFSET(Object025E5F58, mVTable0xA0, 0xA0);

static void invokeLinkedPairAlt_025E5FE4(u32 unused, u32 self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x025E5FE4, void, unused, self, first, second);
    if (gabi::call<u32>(0x025E4604, self) != 0) {
        u32 resolved = gabi::call<u32>(0x025E4604, self); u32 holder = *gabi::at<be<u32>>(resolved + 0xA0u); u32 begin = *gabi::at<be<u32>>(holder + 0xA4u); gabi::call_ptr<void>(begin, resolved, first, 0u); u32 secondResolved = gabi::call<u32>(0x025E4604, self); u32 secondHolder = *gabi::at<be<u32>>(secondResolved + 0xA0u); u32 secondBegin = *gabi::at<be<u32>>(secondHolder + 0xDCu); gabi::call_ptr<void>(secondBegin, secondResolved, second);
    }
}
VERIFY(0x025E5FE4, invokeLinkedPairAlt_025E5FE4);
