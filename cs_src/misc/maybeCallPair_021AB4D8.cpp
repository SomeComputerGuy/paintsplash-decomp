#include "paintsplash.h"
#include "Class_021AB4D8.h"

static void maybeCallPair_021AB4D8(Class_021AB4D8* self)
{
    PAINTSPLASH_FUNC(0x021AB4D8, void, self);
    if ((u32)self->field_0x1 == 0u) {
        return;
    }
    if ((s32)self->field_0x254 == 1) {
        gabi::call<void>(0x021AB3C0, self);
    }
    gabi::call<void>(0x0217AE3C, self);
}

VERIFY(0x021AB4D8, maybeCallPair_021AB4D8);
