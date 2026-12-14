#include "paintsplash.h"

struct Obj0225C320 {
    u8 _pad0x64C[0x64C];
    be<u32> mField0x64C;
    be<u32> mField0x650;
};

PAINTSPLASH_OFFSET(Obj0225C320, mField0x64C, 0x64C);
PAINTSPLASH_OFFSET(Obj0225C320, mField0x650, 0x650);

static Pair32 getFields0x64CAnd0x650_0225C320(Obj0225C320* self)
{
    PAINTSPLASH_FUNC(0x0225C320, Pair32, self);
    return {self->mField0x64C, self->mField0x650};
}

VERIFY(0x0225C320, getFields0x64CAnd0x650_0225C320);
