#include "paintsplash.h"

struct Obj024177DC {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Obj024177DC, mField0x20, 0x20);

static u32 conditionalCall024162C8_024177DC(Obj024177DC* self)
{
    PAINTSPLASH_FUNC(0x024177DC, u32, self);
    u32 value = self->mField0x20;
    if (value == 0)
        return value;
    return gabi::call<u32>(0x024162C8, value);
}

VERIFY(0x024177DC, conditionalCall024162C8_024177DC);
