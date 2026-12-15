#include "paintsplash.h"

struct Value02145388 {
    u8 _pad0x1264[0x1264];
    be<u32> mField0x1264;
};

PAINTSPLASH_OFFSET(Value02145388, mField0x1264, 0x1264);

static void subtractClamp_02145388(Value02145388* self, u32 amount)
{
    PAINTSPLASH_FUNC(0x02145388, void, self, amount);
    s32 diff = (s32)((u32)self->mField0x1264 - amount);
    if (diff < 0)
        diff = 0;
    self->mField0x1264 = (u32)diff;
}

VERIFY(0x02145388, subtractClamp_02145388);
