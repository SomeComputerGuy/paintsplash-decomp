#include "paintsplash.h"

struct Holder022C3C58 {
    u8 _pad0x9A4[0x9A4];
    be<u32> mField0x9A4;
    u8 _pad0x9F0[0x48];
    be<u32> mField0x9F0;
    u8 _pad0xA40[0x4C];
    be<u32> mResult;
};

PAINTSPLASH_OFFSET(Holder022C3C58, mField0x9A4, 0x9A4);
PAINTSPLASH_OFFSET(Holder022C3C58, mField0x9F0, 0x9F0);
PAINTSPLASH_OFFSET(Holder022C3C58, mResult, 0xA40);

static void updateResult022C3C58(Holder022C3C58* self)
{
    PAINTSPLASH_FUNC(0x022C3C58, void, self);
    u32 flag = gabi::load<u8>(self->mField0x9F0), other = 0u;
    if (flag == 0u) {
        other = gabi::load<u32>(self->mField0x9A4 + 0x48u);
    }
    self->mResult = flag == 0u && other == 0u ? 0u : 1u;
}

VERIFY(0x022C3C58, updateResult022C3C58);
