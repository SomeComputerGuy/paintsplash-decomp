#include "paintsplash.h"

struct FloatBase02267770 {
    u8 _pad0x92C[0x92C];
    be<u32> mField0x92C;
};

PAINTSPLASH_OFFSET(FloatBase02267770, mField0x92C, 0x92C);

static f32 getFloatOrConst_02267770(FloatBase02267770* self)
{
    PAINTSPLASH_FUNC(0x02267770, f32, self);
    u32 base = self->mField0x92C.get();
    if (base == 0u) return gabi::load<f32>(0x1002A628u);
    u32 resolved = gabi::call<u32>(0x02258F3Cu, base);
    return gabi::load<f32>(resolved + 4u);
}

VERIFY(0x02267770, getFloatOrConst_02267770);
