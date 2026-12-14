#include "paintsplash.h"

struct CopiedObject02635A84 {
    u8 _pad0x3C[0x3C];
    be<u8> mField0x3C;
    u8 _pad0x3D[3];
    be<u32> mWords0x40[39];
};

PAINTSPLASH_OFFSET(CopiedObject02635A84, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(CopiedObject02635A84, mWords0x40, 0x40);

static void copyThirteenTriples_02635A84(CopiedObject02635A84* self, u32 sourceAddress)
{
    PAINTSPLASH_FUNC(0x02635A84, void, self, sourceAddress);
    if ((s32)sourceAddress == 0) {
        self->mField0x3C = 0;
        return;
    }
    for (u32 index = 0; index < 39; index += 1) {
        self->mWords0x40[index] = gabi::load<u32>(sourceAddress + index * 4u);
    }
    self->mField0x3C = 1;
}

VERIFY(0x02635A84, copyThirteenTriples_02635A84);
