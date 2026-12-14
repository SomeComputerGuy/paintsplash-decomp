#include "paintsplash.h"

struct Field34CSubobject02130088 {
    u8 _pad0x34C[0x34C];
    be<u8> mField0x34C;
};

struct Field34COwner02130088 {
    u8 _pad0x90[0x90];
    gptr<Field34CSubobject02130088> mField0x90;
};

PAINTSPLASH_OFFSET(Field34COwner02130088, mField0x90, 0x90);
PAINTSPLASH_OFFSET(Field34CSubobject02130088, mField0x34C, 0x34C);

static u32 getField0x34C_02130088(Field34COwner02130088* self)
{
    PAINTSPLASH_FUNC(0x02130088, u32, self);
    return self->mField0x90->mField0x34C;
}

VERIFY(0x02130088, getField0x34C_02130088);
