#include "paintsplash.h"

struct Obj021C7C48 {
    u8 _pad0x0[0x98];
    be<u32> mField0x98;
};
PAINTSPLASH_OFFSET(Obj021C7C48, mField0x98, 0x98);
PAINTSPLASH_SIZE(Obj021C7C48, 0x9C);

static u32 dispatchField_021C7C48(Obj021C7C48* self)
{
    PAINTSPLASH_FUNC(0x021C7C48, u32, self);
    gabi::call<void>(0x021C70D4, self);
    u32 field = self->mField0x98;
    if (field == 0)
        return field;
    return gabi::call<u32>(0x021C8B14, field);
}

VERIFY(0x021C7C48, dispatchField_021C7C48);
