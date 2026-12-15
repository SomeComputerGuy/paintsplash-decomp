#include "paintsplash.h"

struct Object0215C0E8 {
    u8 _pad0x530[0x530];
    be<u32> mField0x530;
};

struct Returned0215C0E8 {
    u8 _pad0x1[0x1];
    be<u8> mFlag0x1;
};

PAINTSPLASH_OFFSET(Object0215C0E8, mField0x530, 0x530);
PAINTSPLASH_OFFSET(Returned0215C0E8, mFlag0x1, 0x1);

static void callHandler0216480CIfFlagSet_0215C0E8(Object0215C0E8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0215C0E8, void, self, index);
    u32 dispatched = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x530u);
    u32 linked = gabi::call<u32>(0x02134AD0, dispatched);
    if (gabi::at<Returned0215C0E8>(linked)->mFlag0x1 == 0u) return;
    gabi::call<void>(0x0216480C, linked, index);
}

VERIFY(0x0215C0E8, callHandler0216480CIfFlagSet_0215C0E8);
