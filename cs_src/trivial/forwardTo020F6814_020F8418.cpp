#include "paintsplash.h"

struct Source020F8418 {
    u8 _pad0x9C[0x9C];
    be<u8> mField0x9C;
    u8 _pad0x9D[0x7];
    be<u32> mField0xA4;
};

PAINTSPLASH_OFFSET(Source020F8418, mField0x9C, 0x9C);
PAINTSPLASH_OFFSET(Source020F8418, mField0xA4, 0xA4);
PAINTSPLASH_OPAQUE(Object020F8418);

static void forwardTo020F6814_020F8418(Object020F8418* self, Source020F8418* source)
{
    PAINTSPLASH_FUNC(0x020F8418, void, self, source);
    u32 field0xA4 = source->mField0xA4; Source020F8418* sourcePlus0x74 = gabi::at<Source020F8418>(gabi::ea(source) + 0x74u); u32 field0x9C = source->mField0x9C; Source020F8418* sourcePlus0x4C = gabi::at<Source020F8418>(gabi::ea(source) + 0x4Cu);
    gabi::call<void>(0x020F6814, self, sourcePlus0x4C, sourcePlus0x74, field0xA4, field0x9C);
}

VERIFY(0x020F8418, forwardTo020F6814_020F8418);
