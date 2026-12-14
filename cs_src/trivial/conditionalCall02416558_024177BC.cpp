#include "paintsplash.h"

struct Obj024177BC {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Obj024177BC, mField0x20, 0x20);

static u32 conditionalCall02416558_024177BC(Obj024177BC* self, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x024177BC, u32, self, arg2, arg3);
    u32 value = self->mField0x20;
    if (value == 0)
        return value;
    return gabi::call<u32>(0x02416558, value, arg2, arg3);
}

VERIFY(0x024177BC, conditionalCall02416558_024177BC);
