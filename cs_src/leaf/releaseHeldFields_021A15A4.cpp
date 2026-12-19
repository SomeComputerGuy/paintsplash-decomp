#include "paintsplash.h"
#include "Class_10020A20.h"
#include "g_globals.h"

static u32 releaseHeldFields_021A15A4(Class_10020A20* self)
{
    PAINTSPLASH_FUNC(0x021A15A4, u32, self);
    gabi::call<u32>(0x0218ABA0, g_100B5F44.get());
    if (self->field_0x25C != 0u) {
        gabi::call<u32>(0x02379830, self->field_0x25C.get());
        self->field_0x25C = 0u;
    }
    if (self->field_0x260 != 0u) {
        gabi::call<u32>(0x02374F8C, self->field_0x260.get());
        self->field_0x260 = 0u;
    }
    if (self->field_0x264 != 0u) {
        gabi::call<u32>(0x02379830, self->field_0x264.get());
        self->field_0x264 = 0u;
    }
    u32 last = self->field_0x268;
    if (last != 0u) {
        u32 result = gabi::call<u32>(0x02374F8C, last);
        self->field_0x268 = 0u;
        return result;
    }
    return last;
}

VERIFY(0x021A15A4, releaseHeldFields_021A15A4);
