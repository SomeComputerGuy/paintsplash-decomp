#include "paintsplash.h"

struct Object02258F44 {
    u8 _pad0x30[0x30];
    be<f32> mField0x30;
};

PAINTSPLASH_OFFSET(Object02258F44, mField0x30, 0x30);

static u32 isField0x30GreaterThanConst_02258F44(Object02258F44* self)
{
    PAINTSPLASH_FUNC(0x02258F44, u32, self);
    return self->mField0x30 > gabi::load<f32>(0x1002A3A0u) ? 1u : 0u;
}

VERIFY(0x02258F44, isField0x30GreaterThanConst_02258F44);
