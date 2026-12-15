#include "paintsplash.h"

struct Object02705784 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[0x1C];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Object02705784, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02705784, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object02705784, mField0x28, 0x28);

static u32 initEmbeddedObject_02705784(Object02705784* self)
{
    PAINTSPLASH_FUNC(0x02705784, u32, self);
    u32 result = gabi::call<u32>(0x0274F6D4, gabi::ea(self) + 0x10u);
    self->mField0x8 = 0, self->mField0x28 = 0, self->mField0x4 = 0;
    return result;
}

VERIFY(0x02705784, initEmbeddedObject_02705784);
