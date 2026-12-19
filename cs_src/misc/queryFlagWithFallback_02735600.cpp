#include "paintsplash.h"
#include "Class_02735600.h"

static u32 queryFlagWithFallback_02735600(Class_02735600* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02735600, u32, self, arg);
    if (arg == 0u && (self->field_0x34.get() & 4u) != 0u) {
        return (((self->field_0x40.get() >> 16) & 1u) ^ 1u);
    }
    s32 result = gabi::call<s32>(0x0270A7C0, arg, 0u, self->field_0x38.get());
    if (result != 0) {
        return (((self->field_0x4C.get() >> 16) & 1u) ^ 1u);
    }
    if ((self->field_0x34.get() & 0x400u) == 0u) {
        return (((self->field_0x4C.get() >> 16) & 1u) ^ 1u);
    }
    u32 entry = gabi::load<u32>(self->field_0x54.get() + (arg << 4) + 8u);
    return (((entry >> 16) & 1u) ^ 1u);
}

VERIFY(0x02735600, queryFlagWithFallback_02735600);
