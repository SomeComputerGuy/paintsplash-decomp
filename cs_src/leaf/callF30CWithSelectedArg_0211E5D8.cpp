#include "paintsplash.h"

struct Source_0211E5D8 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x14[0xC];
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Source_0211E5D8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Source_0211E5D8, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Source_0211E5D8, mField0x1C, 0x1C);

static u32 callF30CWithSelectedArg_0211E5D8(u32 arg0, Source_0211E5D8* source, u32 arg2)
{
    PAINTSPLASH_FUNC(0x0211E5D8, u32, arg0, source, arg2);
    u32 next;
    if (source->mField0x1C < 0x10u) {
        next = gabi::ea(source) + 4;
    } else {
        next = source->mField0x14;
    }
    return gabi::call<u32>(0x0211F30C, arg0, next, arg2, source->mField0x18.get());
}

VERIFY(0x0211E5D8, callF30CWithSelectedArg_0211E5D8);
