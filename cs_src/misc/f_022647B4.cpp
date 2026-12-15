#include "paintsplash.h"

struct Self022647B4 {
    u8 _pad0x67C[0x67C];
    be<u32> mField0x67C;
};

PAINTSPLASH_OFFSET(Self022647B4, mField0x67C, 0x67C);

static u32 check022647B4(Self022647B4* self)
{
    PAINTSPLASH_FUNC(0x022647B4, u32, self);
    u32 result = 1;
    u8* inner = gabi::at<u8>(gabi::ea(self) + 0x67C);
    if (gabi::call<s32>(0x0226FFD4, inner) != 0) {
        if (gabi::call<s32>(0x0226FFD4, inner) != 2) {
            result = 0;
        }
    }
    return result;
}

VERIFY(0x022647B4, check022647B4);
