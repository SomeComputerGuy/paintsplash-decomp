#include "paintsplash.h"

struct Holder0238E7F0 {
    u8 _pad0x8[8];
    be<u32> mInner;
    u8 _pad0xC[0x24 - 0xC];
    be<u32> mTable;
};

PAINTSPLASH_OFFSET(Holder0238E7F0, mInner, 8);
PAINTSPLASH_OFFSET(Holder0238E7F0, mTable, 0x24);

static u32 checkLimitAndCall_0238E7F0(Holder0238E7F0* self, u32 limit)
{
    PAINTSPLASH_FUNC(0x0238E7F0, u32, self, limit);
    u32 inner = self->mInner;
    if ((s32)inner == 0) {
        return 0;
    }
    u32 value = gabi::call<u32>(0x02379F4C, inner);
    if (value != limit) {
        return 0;
    }
    u32 table = self->mTable;
    u32 fn = gabi::load<u32>(table + 0x8C);
    u32 called = gabi::call_ptr<u32>(fn, self, 0u);
    u32 field = gabi::load<u32>(called + 0x24);
    if ((s32)field == 0) {
        return 0;
    }
    if (gabi::call<u32>(0x0269C92C, limit + 0xE0, field) != 0u) {
        return 0;
    }
    return 1;
}

VERIFY(0x0238E7F0, checkLimitAndCall_0238E7F0);
