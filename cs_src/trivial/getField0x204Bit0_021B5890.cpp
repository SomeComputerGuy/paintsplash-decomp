#include "paintsplash.h"

struct FieldHolder021B5890 {
    u8 _pad0x204[0x204];
    be<u32> mField0x204;
};

PAINTSPLASH_OFFSET(FieldHolder021B5890, mField0x204, 0x204);

static u32 getField0x204Bit0_021B5890(FieldHolder021B5890* self)
{
    PAINTSPLASH_FUNC(0x021B5890, u32, self);
    return self->mField0x204.get() & 1u;
}

VERIFY(0x021B5890, getField0x204Bit0_021B5890);
