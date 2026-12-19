#include "paintsplash.h"
#include "Class_023178A0.h"

static void initObjectPair023178A0(Class_023178A0* self)
{
    PAINTSPLASH_FUNC(0x023178A0, void, self);
    u32 first = gabi::call<u32>(0x02265704, self);
    gabi::call<u32>(0x021DF4B0, first, 1u);
    gabi::call<u32>(0x021DF530, first, 0u);
    u32 result = gabi::call<u32>(0x0226846C, self);
    gabi::call<void>(0x0224FC7C, result);
    self->field_0x1025 = 1u, self->field_0x1026 = 0u;
}

VERIFY(0x023178A0, initObjectPair023178A0);
