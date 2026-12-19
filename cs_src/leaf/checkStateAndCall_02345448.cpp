#include "paintsplash.h"
#include "Class_02345448.h"

static u32 checkStateAndCall_02345448(Class_02345448* self)
{
    PAINTSPLASH_FUNC(0x02345448, u32, self);
    if (self->field_0x0 != 1u) {
        return 0u;
    }
    if (self->field_0x4 != 1u) {
        return 0u;
    }
    if (self->field_0x8 > 0u) {
        return 0u;
    }
    u32 result = gabi::call<u32>(0x02345418u, (u32)self->field_0xC);
    return result != 0u ? 1u : 0u;
}

VERIFY(0x02345448, checkStateAndCall_02345448);
