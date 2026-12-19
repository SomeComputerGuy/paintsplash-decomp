#include "paintsplash.h"
#include "Class_0273AC3C.h"

static u32 decomp0273AC3C(Class_0273AC3C* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0273AC3C, u32, self, arg4, arg5);
    if (arg4 == 0)
        return 0xFFFFFFFFu;
    u32 result = gabi::call<u32>(0x0270A4E4, self, arg4, arg5);
    if ((s32)result != 0)
        return result;
    if (self->field_0x10 != 0)
        return 0;
    result = gabi::call<u32>(0x0273AA84, self, gabi::ea(self) + 0x30, 2u, arg4);
    if ((s32)result != 0)
        return result;
    u32 sum;
    sum = self->field_0x14 + self->field_0x8, self->field_0x10 = 1;
    Pair32 pair = gabi::call<Pair32>(0x0273A834, arg4, sum, 1u);
    if ((s32)pair.r4 == -1)
        gabi::call<Pair32>(0x0273A834, arg4, 0u, 3u);
    return 0;
}

VERIFY(0x0273AC3C, decomp0273AC3C);
