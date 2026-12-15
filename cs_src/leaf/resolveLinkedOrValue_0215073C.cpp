#include "paintsplash.h"

struct LinkedResult0215073C {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(LinkedResult0215073C, mField0x1, 0x1);

static u32 resolveLinkedOrValue_0215073C(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0215073C, u32, self, argument);
    u32 linked = gabi::call<u32>(0x02414A40, self + 0x2F0u);
    u32 result = gabi::call<u32>(0x02134AD0, linked);
    if (gabi::at<LinkedResult0215073C>(result)->mField0x1 == 0u) {
        return 1u;
    }
    return gabi::call<u32>(0x02162EB4, result, argument);
}

VERIFY(0x0215073C, resolveLinkedOrValue_0215073C);
