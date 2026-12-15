#include "paintsplash.h"

struct Inner0215C8D4 {
    u8 _pad0x1[0x1];
    be<u8> mByte0x1;
};

PAINTSPLASH_OFFSET(Inner0215C8D4, mByte0x1, 0x1);

static u32 callIfInnerByteSetD4(u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x0215C8D4, u32, self, value);
    u32 inner = gabi::call<u32>(0x02414A40, self + 0x530u);
    u32 obj = gabi::call<u32>(0x02134AD0, inner);
    if (gabi::at<Inner0215C8D4>(obj)->mByte0x1 != 0) {
        return gabi::call<u32>(0x02163AE4, obj, 0x1001B3D4u, value);
    }
    return obj;
}

VERIFY(0x0215C8D4, callIfInnerByteSetD4);
