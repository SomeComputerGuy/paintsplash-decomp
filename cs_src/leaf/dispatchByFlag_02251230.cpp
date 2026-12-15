#include "paintsplash.h"

struct Self02251230 {
    u8 _pad0x8[0x8];
    be<u32> mCount0x8;
};

struct Arg02251230 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Self02251230, mCount0x8, 0x8);
PAINTSPLASH_OFFSET(Arg02251230, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Arg02251230, mField0x4, 0x4);

static u32 dispatchByFlag_02251230(Self02251230* self, Arg02251230* argument)
{
    PAINTSPLASH_FUNC(0x02251230, u32, self, argument);
    u32 state = gabi::call<u32>(0x0225B5D8, (u32)argument->mField0x4);
    u32 flags = gabi::load<u32>(state + 0x18u);
    if ((flags & 0x20000000u) == 0u) {
        u32 result = gabi::call<u32>(0x022690E0, (u32)argument->mField0x4);
        if (argument->mField0x0 != 0u) {
            self->mCount0x8 = self->mCount0x8 + 1u;
        }
        return result;
    }
    return gabi::call<u32>(0x02250E90, self, argument);
}

VERIFY(0x02251230, dispatchByFlag_02251230);
