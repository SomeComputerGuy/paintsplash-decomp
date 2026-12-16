#include "paintsplash.h"

struct Holder02262AF0 {
    u8 _pad0x54C[0x54C];
    be<u8> mField0x54C;
};

PAINTSPLASH_OFFSET(Holder02262AF0, mField0x54C, 0x54C);

static u32 run_02262AF0(Holder02262AF0* self)
{
    PAINTSPLASH_FUNC(0x02262AF0, u32, self);
    u32 result = gabi::call<u32>(0x0225C7E8u, self, 0u);
    self->mField0x54C = 1u;
    return result;
}

VERIFY(0x02262AF0, run_02262AF0);
