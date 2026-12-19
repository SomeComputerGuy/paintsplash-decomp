#include "paintsplash.h"
#include "Class_0215CAF0.h"

static u32 maskFromClzField0540_Xor4_0215CAF0(Class_0215CAF0* self)
{
    PAINTSPLASH_FUNC(0x0215CAF0, u32, self);
    u32 xored = self->field_0x540 ^ 4u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x0215CAF0, maskFromClzField0540_Xor4_0215CAF0);
