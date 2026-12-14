#include "paintsplash.h"

struct Obj02339DD0 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Obj02339DD0, mField0x8, 0x8);

static u32 call02339CDCWithField0x8_02339DD0(Obj02339DD0* self)
{
    PAINTSPLASH_FUNC(0x02339DD0, u32, self);
    return gabi::call<u32>(0x02339CDC, (u32)self->mField0x8, self);
}

VERIFY(0x02339DD0, call02339CDCWithField0x8_02339DD0);
