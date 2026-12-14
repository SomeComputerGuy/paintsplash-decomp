#include "paintsplash.h"

struct Obj02416530 {
    u8 _pad0x1F0[0x1F0];
    be<u32> mField0x1F0;
};

PAINTSPLASH_OFFSET(Obj02416530, mField0x1F0, 0x1F0);

static u32 isField0x1F0NonZero_02416530(Obj02416530* self)
{
    PAINTSPLASH_FUNC(0x02416530, u32, self);
    return self->mField0x1F0 != 0;
}

VERIFY(0x02416530, isField0x1F0NonZero_02416530);
