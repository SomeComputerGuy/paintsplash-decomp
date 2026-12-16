#include "paintsplash.h"

struct Self0266294C {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Self0266294C, mField0x0, 0x0);

static u32 isFloatBelowGlobal_0266294C(Self0266294C* self)
{
    PAINTSPLASH_FUNC(0x0266294C, u32, self);
    u32 resolved = gabi::call<u32>(0x026618EC, self->mField0x0.get());
    f32 value = gabi::load<f32>(resolved), global = gabi::load<f32>(0x10095154u);
    return value < global ? 1u : 0u;
}

VERIFY(0x0266294C, isFloatBelowGlobal_0266294C);
