#include "paintsplash.h"

struct Resolved0215C774 {
    u8 _pad0x1[1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Resolved0215C774, mField0x1, 0x1);

static u32 forwardWithSubObject0x530_0215C774(u8* self, u32 argumentR4, u32 argumentR5)
{
    PAINTSPLASH_FUNC(0x0215C774, u32, self, argumentR4, argumentR5);
    u32 base = gabi::call<u32>(0x02414A40, self + 0x530);
    u32 resolved = gabi::call<u32>(0x02134AD0, base);
    if (gabi::at<Resolved0215C774>(resolved)->mField0x1 != 0) {
        return gabi::call<u32>(0x02163AE4, resolved, argumentR4, argumentR5);
    }
    return resolved;
}

VERIFY(0x0215C774, forwardWithSubObject0x530_0215C774);
