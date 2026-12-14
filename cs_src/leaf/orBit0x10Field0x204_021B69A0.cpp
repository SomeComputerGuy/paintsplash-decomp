#include "paintsplash.h"

struct Obj021B69A0 {
    u8 _pad0x204[0x204];
    be<u32> mField0x204;
};

PAINTSPLASH_OFFSET(Obj021B69A0, mField0x204, 0x204);

static void orBit0x10InField0x204_021B69A0(Obj021B69A0* self)
{
    PAINTSPLASH_FUNC(0x021B69A0, void, self);
    self->mField0x204 |= 0x10u;
}

VERIFY(0x021B69A0, orBit0x10InField0x204_021B69A0);
