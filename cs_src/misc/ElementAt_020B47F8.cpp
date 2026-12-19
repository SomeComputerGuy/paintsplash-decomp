#include "paintsplash.h"
#include "Class_1000E0B0.h"

static s32 elementAt020B47F8(Class_1000E0B0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020B47F8, s32, self, index);
    u32 count = self->field_0x110;
    if (count == 0u) return -1;
    if (index >= count) return -5;
    return gabi::call<s32>(0x020D99C0, (u32)self->field_0x12C, (u32)self->field_0x10C + (index << 4));
}

VERIFY(0x020B47F8, elementAt020B47F8);
