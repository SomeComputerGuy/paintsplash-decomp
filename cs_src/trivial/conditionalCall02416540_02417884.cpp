#include "paintsplash.h"

struct Obj02417884 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Obj02417884, mField0x20, 0x20);

static u32 conditionalCall02416540_02417884(Obj02417884* self)
{
    PAINTSPLASH_FUNC(0x02417884, u32, self);
    u32 value = self->mField0x20;
    if (value == 0)
        return value;
    return gabi::call<u32>(0x02416540, value);
}

VERIFY(0x02417884, conditionalCall02416540_02417884);
