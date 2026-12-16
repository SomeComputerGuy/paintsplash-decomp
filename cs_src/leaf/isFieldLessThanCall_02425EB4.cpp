#include "paintsplash.h"

struct Object02425EB4 {
    u8 _pad16[0x10];
    be<f32> mField0x10;
    u8 _pad272[0x10C];
    be<u32> mField0x120;
};

PAINTSPLASH_OFFSET(Object02425EB4, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object02425EB4, mField0x120, 0x120);

static u32 isFieldLessThanCall_02425EB4(Object02425EB4* self)
{
    PAINTSPLASH_FUNC(0x02425EB4, u32, self);
    f32 result = gabi::call<f32>(0x02425E94u, self->mField0x120.get());
    return (self->mField0x10.get() < result) ? 1u : 0u;
}

VERIFY(0x02425EB4, isFieldLessThanCall_02425EB4);
