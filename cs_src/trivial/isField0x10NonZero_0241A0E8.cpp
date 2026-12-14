#include "paintsplash.h"

struct Obj0241A0E8 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Obj0241A0E8, mField0x10, 0x10);

static u32 isField0x10NonZero_0241A0E8(Obj0241A0E8* self)
{
    PAINTSPLASH_FUNC(0x0241A0E8, u32, self);
    return self->mField0x10 != 0;
}

VERIFY(0x0241A0E8, isField0x10NonZero_0241A0E8);
