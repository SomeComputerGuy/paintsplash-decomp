#include "paintsplash.h"

struct Self02196440 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Self02196440, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self02196440, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self02196440, mField0x1C, 0x1C);

static void updateSelf02196440(Self02196440* self, s32 flag, u32 value)
{
    PAINTSPLASH_FUNC(0x02196440, void, self, flag, value);
    if (flag == 0 || (self->mField0x1C & ~7u) == 0) {
        self->mField0x1C = 7u;
    } else {
        u32 field0x14 = self->mField0x14;
        if ((s32)value != 0) gabi::call<void>(0x02746370, gabi::at<u8>(gabi::ea(self) + 4u), field0x14, value);
        gabi::call<u32>(0x0241406C, field0x14);
        self->mField0x1C = 7u;
    }
    self->mField0x18 = value;
    u32 stored = self->mField0x18;
    u32 offset = ((stored << 1) | (stored >> 31)) & 0xFFFFFFFEu;
    gabi::store<u16>(gabi::ea(self) + 4u + offset, 0);
}

VERIFY(0x02196440, updateSelf02196440);
