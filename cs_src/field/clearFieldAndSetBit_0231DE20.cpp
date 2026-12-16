#include "paintsplash.h"

struct Obj0231DE20 {
    u8 _pad0x980[0x980];
    be<u32> mField0x980;
    u8 _pad0x984[0x14C];
    be<u8> mFlag0xAD0;
    u8 _pad0xAD1[0x1BB];
    be<u32> mField0xC8C;
};

PAINTSPLASH_OFFSET(Obj0231DE20, mField0x980, 0x980);
PAINTSPLASH_OFFSET(Obj0231DE20, mFlag0xAD0, 0xAD0);
PAINTSPLASH_OFFSET(Obj0231DE20, mField0xC8C, 0xC8C);

static void clearFieldAndSetBit_0231DE20(Obj0231DE20* self)
{
    PAINTSPLASH_FUNC(0x0231DE20, void, self);
    if (self->mFlag0xAD0 == 0) return;
    self->mField0x980 = (self->mField0xC8C = 0, self->mField0x980.get() | 0x40u);
}

VERIFY(0x0231DE20, clearFieldAndSetBit_0231DE20);
