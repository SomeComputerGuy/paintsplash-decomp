#include "paintsplash.h"
#include "Class_020A73F4.h"

static u32 getField0xCBitByFlag020A73F4020A73F4(Class_020A73F4* self)
{
    PAINTSPLASH_FUNC(0x020A73F4, u32, self);
    if ((self->field_0xC.get() & 0x20000000u) == 0u) return gabi::call<u32>(0x020A72D8, self);
    return gabi::call<u32>(0x020A7364, self);
}

VERIFY(0x020A73F4, getField0xCBitByFlag020A73F4020A73F4);
