#include "paintsplash.h"

struct PointerField022C57F4 {
    u8 _pad0x9A4[0x9A4];
    be<u32> mField0x9A4;
};

PAINTSPLASH_OFFSET(PointerField022C57F4, mField0x9A4, 0x9A4);

static u32 getFirstValueOrGlobal_022C57F4(PointerField022C57F4* self)
{
    PAINTSPLASH_FUNC(0x022C57F4, u32, self);
    u32 ptr = self->mField0x9A4;
    if (ptr == 0)
        return 0x10031234u;
    return gabi::load<u32>(ptr);
}

VERIFY(0x022C57F4, getFirstValueOrGlobal_022C57F4);
