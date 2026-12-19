#include "paintsplash.h"
#include "Class_02349A80.h"

static u32 fetchIndexed0x28_02349A80(Class_02349A80* self, u32 value, s32 index, u32* out)
{
    PAINTSPLASH_FUNC(0x02349A80, u32, self, value, index, out);
    if (index == -1) {
        gabi::store<u32>(gabi::ea(out), 0);
        return 0;
    }
    Pair32 result = gabi::call<Pair32>(0x02345FC0, self->field_0xC + (u32)index * 0x28u);
    if (result.r3 == 0) {
        gabi::store<u32>(gabi::ea(out), result.r4);
        return 0;
    }
    return 2;
}

VERIFY(0x02349A80, fetchIndexed0x28_02349A80);
