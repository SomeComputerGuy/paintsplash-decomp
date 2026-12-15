#include "paintsplash.h"

struct Object02716AC4 {
    u8 _pad0x0[0x48];
    be<u32> mField0x48;
    be<u32> mField0x4C;
    be<u32> mField0x50;
    be<u32> mField0x54;
};
PAINTSPLASH_OFFSET(Object02716AC4, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Object02716AC4, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object02716AC4, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Object02716AC4, mField0x54, 0x54);
static u32 initObject_02716AC4(Object02716AC4* self)
{
    PAINTSPLASH_FUNC(0x02716AC4, u32, self);
    u32 result = gabi::call<u32>(0x0272E7A0, self);
    self->mField0x4C = 0; self->mField0x54 = 0; self->mField0x50 = 0; self->mField0x48 = 0;
    return result;
}
VERIFY(0x02716AC4, initObject_02716AC4);
