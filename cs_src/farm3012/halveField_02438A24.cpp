#include "paintsplash.h"

struct Object02438A24 {
    u8 _pad0x0[0x6C];
    be<s32> mField0x6C;
    be<u32> mField0x70;
};
PAINTSPLASH_OFFSET(Object02438A24, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(Object02438A24, mField0x70, 0x70);
static u32 halveField_02438A24(Object02438A24* self)
{
    PAINTSPLASH_FUNC(0x02438A24, u32, self);
    s32 value = self->mField0x6C;
    if (value == 0)
        return 0;
    u32 result = gabi::call<u32>(0x0267C694, (u32)value, (u32)self->mField0x70.get());
    return (u32)((s32)result / 2);
}
VERIFY(0x02438A24, halveField_02438A24);
