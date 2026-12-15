#include "paintsplash.h"

struct Src022883E4 {
    u8 _pad0xC[0xC];
    be<f32> mField0xC;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(Src022883E4, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Src022883E4, mField0x10, 0x10);

static u32 call021E1BE4_022883E4(u32 dst, Src022883E4* src)
{
    PAINTSPLASH_FUNC(0x022883E4, u32, dst, src);
    return gabi::call<u32>(0x021E1BE4, src, dst + 0xCu, dst, (f32)src->mField0xC, (f32)src->mField0x10);
}

VERIFY(0x022883E4, call021E1BE4_022883E4);
