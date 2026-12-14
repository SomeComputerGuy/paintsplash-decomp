#include "paintsplash.h"

struct Obj024177CC {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Obj024177CC, mField0x20, 0x20);

static u32 conditionalCall02416258_024177CC(Obj024177CC* self)
{
    PAINTSPLASH_FUNC(0x024177CC, u32, self);
    u32 value = self->mField0x20;
    if (value == 0)
        return value;
    return gabi::call<u32>(0x02416258, value);
}

VERIFY(0x024177CC, conditionalCall02416258_024177CC);
