#include "paintsplash.h"

struct RangeObject0243C07C {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(RangeObject0243C07C, mField0x8, 8);

static void initSubObjectRanges_0243C07C(RangeObject0243C07C* self)
{
    PAINTSPLASH_FUNC(0x0243C07C, void, self);
    gabi::call<void>(0x0243B648u, (RangeObject0243C07C*)((u8*)&self->mField0x8), 0u, 0u);
    gabi::call<void>(0x0243B648u, (RangeObject0243C07C*)((u8*)self + 0xF70), (RangeObject0243C07C*)((u8*)&self->mField0x8), 0u);
}

VERIFY(0x0243C07C, initSubObjectRanges_0243C07C);
