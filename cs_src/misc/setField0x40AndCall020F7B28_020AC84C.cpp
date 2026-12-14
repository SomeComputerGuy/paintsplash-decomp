#include "paintsplash.h"

struct Counter020AC84C {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

struct Owner020AC84C {
    u8 _pad0x40[0x40];
    gptr<Counter020AC84C> mField0x40;
};

PAINTSPLASH_OFFSET(Counter020AC84C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Owner020AC84C, mField0x40, 0x40);

static u32 setField0x40AndCall020F7B28_020AC84C(Owner020AC84C* self, Counter020AC84C* value)
{
    PAINTSPLASH_FUNC(0x020AC84C, u32, self, value);
    self->mField0x40 = value;
    return gabi::call<u32>(0x020F7B28, value);
}

VERIFY(0x020AC84C, setField0x40AndCall020F7B28_020AC84C);
