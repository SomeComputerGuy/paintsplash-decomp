#include "paintsplash.h"

struct Subobject02658BE8 {
    u8 _pad0x50[0x50];
    be<u32> mField0x50;
};

struct Owner02658BE8 {
    u8 _pad0x44[0x44];
    gptr<Subobject02658BE8> mField0x44;
};

PAINTSPLASH_OFFSET(Subobject02658BE8, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Owner02658BE8, mField0x44, 0x44);

static u32 getNestedField0x50_02658BE8(Owner02658BE8* self)
{
    PAINTSPLASH_FUNC(0x02658BE8, u32, self);
    return self->mField0x44->mField0x50;
}

VERIFY(0x02658BE8, getNestedField0x50_02658BE8);
