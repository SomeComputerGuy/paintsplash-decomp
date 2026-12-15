#include "paintsplash.h"

struct Object02271248 {
    u8 _pad0x0[0xE8];
    be<u32> mField0xE8;
    u8 _pad0xEC[4];
    be<u32> mField0xF0;
};
PAINTSPLASH_OFFSET(Object02271248, mField0xE8, 0xE8);
PAINTSPLASH_OFFSET(Object02271248, mField0xF0, 0xF0);
static u32 replaceField_02271248(Object02271248* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02271248, u32, self, value);
    gabi::call<u32>(0x023778F4, (u32)self->mField0xF0.get(), value); u32 old = self->mField0xE8;
    self->mField0xE8 = value;
    return old;
}
VERIFY(0x02271248, replaceField_02271248);
