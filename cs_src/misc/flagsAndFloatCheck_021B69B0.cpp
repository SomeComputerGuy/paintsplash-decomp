#include "paintsplash.h"
#include "Class_021B69B0.h"
#include "g_globals.h"

static u32 checkFlags_021B69B0(Class_021B69B0* self)
{
    PAINTSPLASH_FUNC(0x021B69B0, u32, self);
    u32 flags = self->field_0x204;
    if ((flags & 0x10000000u) != 0) {
        return 0;
    }
    if (self->field_0x4C < g_10020E2C.get()) {
        return 0;
    }
    u32 masked = flags & 0x30u;
    u32 count = masked != 0 ? (u32)__builtin_clz(masked) : 32u;
    return ((count << 27) | (count >> 5)) & 0xFFu;
}

VERIFY(0x021B69B0, checkFlags_021B69B0);
