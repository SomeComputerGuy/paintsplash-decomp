#include "paintsplash.h"
#include "Class_0226E6D4.h"

static u32 hasNonzeroEntry_0226E6D4(Class_0226E6D4* self)
{
    PAINTSPLASH_FUNC(0x0226E6D4, u32, self);
    u32 base = self->field_0x4 + 0x8ACu;
    for (u32 i = 0; i < 32; i++) {
        if ((s32)gabi::load<u32>(base + i * 4u) != 0)
            return 1;
    }
    return 0;
}

VERIFY(0x0226E6D4, hasNonzeroEntry_0226E6D4);
