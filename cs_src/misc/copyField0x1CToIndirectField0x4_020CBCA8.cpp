#include "paintsplash.h"

struct Target020CBCA8 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct Owner020CBCA8 {
    u8 _pad0x18[0x18];
    gptr<Target020CBCA8> mField0x18;
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Target020CBCA8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Owner020CBCA8, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Owner020CBCA8, mField0x1C, 0x1C);

static void copyField0x1CToIndirectField0x4_020CBCA8(Owner020CBCA8* self)
{
    PAINTSPLASH_FUNC(0x020CBCA8, void, self);
    u32 value = self->mField0x1C;
    self->mField0x18->mField0x4 = value;
}

VERIFY(0x020CBCA8, copyField0x1CToIndirectField0x4_020CBCA8);
