#include "paintsplash.h"

struct Indexed02349A80 {
    u8 _pad0xC[0xC];
    be<u32> mBase;
};

PAINTSPLASH_OFFSET(Indexed02349A80, mBase, 0x0C);

static u32 fetchIndexed0x28_02349A80(Indexed02349A80* self, u32 value, s32 index, u32* out)
{
    PAINTSPLASH_FUNC(0x02349A80, u32, self, value, index, out);
    if (index == -1) {
        gabi::store<u32>(gabi::ea(out), 0);
        return 0;
    }
    Pair32 result = gabi::call<Pair32>(0x02345FC0, self->mBase + (u32)index * 0x28u);
    if (result.r3 == 0) {
        gabi::store<u32>(gabi::ea(out), result.r4);
        return 0;
    }
    return 2;
}

VERIFY(0x02349A80, fetchIndexed0x28_02349A80);
