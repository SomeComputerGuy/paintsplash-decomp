#include "paintsplash.h"

struct Subobject026567A4 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

struct Owner026567A4 {
    u8 _pad0x8[0x8];
    gptr<Subobject026567A4> mField0x8;
};

PAINTSPLASH_OFFSET(Subobject026567A4, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Owner026567A4, mField0x8, 0x8);

static u32 getNestedField0xC_026567A4(Owner026567A4* self)
{
    PAINTSPLASH_FUNC(0x026567A4, u32, self);
    return self->mField0x8->mField0xC;
}

VERIFY(0x026567A4, getNestedField0xC_026567A4);
