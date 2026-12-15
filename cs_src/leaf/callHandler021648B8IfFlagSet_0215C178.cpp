#include "paintsplash.h"

struct Object0215C178 {
    u8 _pad0x530[0x530];
    be<u32> mField0x530;
};

struct Returned0215C178 {
    u8 _pad0x1[0x1];
    be<u8> mFlag0x1;
};

PAINTSPLASH_OFFSET(Object0215C178, mField0x530, 0x530);
PAINTSPLASH_OFFSET(Returned0215C178, mFlag0x1, 0x1);

static void callHandler021648B8IfFlagSet_0215C178(Object0215C178* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0215C178, void, self, index);
    u32 dispatched = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x530u);
    u32 linked = gabi::call<u32>(0x02134AD0, dispatched);
    if (gabi::at<Returned0215C178>(linked)->mFlag0x1 == 0u) return;
    gabi::call<void>(0x021648B8, linked, index);
}

VERIFY(0x0215C178, callHandler021648B8IfFlagSet_0215C178);
