#include "paintsplash.h"

struct Object02115650 {
    be<u32> mField0x0;
    u8 _pad0x4[4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object02115650, mField0x8, 0x8);

static u32 readField0SetField8_02115650(Object02115650* self)
{
    PAINTSPLASH_FUNC(0x02115650, u32, self);
    gabi::call<void>(0x02114FD4, self);
    u32 value = self->mField0x0;
    gabi::store<u32>(gabi::ea(self) + 8u, 8u);
    return value;
}

VERIFY(0x02115650, readField0SetField8_02115650);
