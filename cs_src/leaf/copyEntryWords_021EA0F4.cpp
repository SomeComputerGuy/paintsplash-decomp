#include "paintsplash.h"
#include "Class_021EA0F4.h"

static void copyEntryWords_021EA0F4(Class_021EA0F4* self)
{
    PAINTSPLASH_FUNC(0x021EA0F4, void, self);
    u32 base = self->field_0x4;
    if (base == 0) {
        return;
    }
    s32 count = (s32)(self->field_0x8 - base) >> 4;
    for (s32 i = 0; i < count; i++) {
        u32 elem = self->field_0x4 + (u32)i * 0x10u;
        gabi::store<u32>(elem + 8u, gabi::load<u32>(elem + 4u));
    }
}

VERIFY(0x021EA0F4, copyEntryWords_021EA0F4);
