#include "paintsplash.h"

struct Subobject02658BF4 {
    u8 _pad0x54[0x54];
    be<u32> mField0x54;
};

struct Owner02658BF4 {
    u8 _pad0x44[0x44];
    gptr<Subobject02658BF4> mField0x44;
};

PAINTSPLASH_OFFSET(Subobject02658BF4, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Owner02658BF4, mField0x44, 0x44);

static u32 getNestedField0x54_02658BF4(Owner02658BF4* self)
{
    PAINTSPLASH_FUNC(0x02658BF4, u32, self);
    return self->mField0x44->mField0x54;
}

VERIFY(0x02658BF4, getNestedField0x54_02658BF4);
