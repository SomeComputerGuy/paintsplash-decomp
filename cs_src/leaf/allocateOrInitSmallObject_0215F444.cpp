#include "paintsplash.h"
#include "g_globals.h"

struct Self0215F444 {
    u8 _pad0x04[0x04];
    be<u32> mWord0x04;
    u8 _pad0x08[0x1D8];
    be<u32> mWord0x1E0;
    u8 _pad0x1E4[0x94];
    be<f32> mFloat0x278;
    be<f32> mFloat0x27C;
    be<u32> mWord0x280;
    be<u32> mWord0x284;
    be<u8> mByte0x288;
};
PAINTSPLASH_OFFSET(Self0215F444, mWord0x04, 0x04);
PAINTSPLASH_OFFSET(Self0215F444, mWord0x1E0, 0x1E0);
PAINTSPLASH_OFFSET(Self0215F444, mFloat0x278, 0x278);
PAINTSPLASH_OFFSET(Self0215F444, mFloat0x27C, 0x27C);
PAINTSPLASH_OFFSET(Self0215F444, mWord0x280, 0x280);
PAINTSPLASH_OFFSET(Self0215F444, mWord0x284, 0x284);
PAINTSPLASH_OFFSET(Self0215F444, mByte0x288, 0x288);

static u32 allocateOrInitSmallObject_0215F444(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0215F444, u32, self, arg);
    u32 obj = self;
    if (obj == 0u) {
        obj = gabi::call<u32>(0x02413DAC, 0x28Cu);
        if (obj == 0u) return obj;
    }
    gabi::call<u32>(0x021526D0, obj, arg);
    Self0215F444* typed = gabi::at<Self0215F444>(obj);
    typed->mByte0x288 = 0u, typed->mWord0x1E0 = 0x1001BA24u, typed->mWord0x284 = 0u, typed->mWord0x04 = 0x1001B9BCu; f32 value = g_1001B98C.get();
    typed->mFloat0x278 = value, typed->mFloat0x27C = value, typed->mWord0x280 = 0u;
    return obj;
}

VERIFY(0x0215F444, allocateOrInitSmallObject_0215F444);
