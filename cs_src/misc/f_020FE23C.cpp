#include "paintsplash.h"
#include "Class_020FE23C.h"

static u32 check020FE23C(Class_020FE23C* self)
{
    PAINTSPLASH_FUNC(0x020FE23C, u32, self);
    if (((u32)self->field_0x10 & 0x20000000) == 0) {
        return 0;
    }
    if (((u32)self->field_0x18 | (u32)self->field_0x1C) == 0) {
        return 0;
    }
    if (((u32)self->field_0x10 & 0x80000000) != 0) {
        return 0;
    }
    if ((s32)self->field_0x4 == 0) {
        return 0;
    }
    u32 result = gabi::call<u32>(0x020FB564, (u32)self->field_0x4 + 4, 0x100138C0);
    if ((s32)result != 0) {
        return 0;
    }
    return (s32)self->field_0x8 == 0 ? 1 : 0;
}

VERIFY(0x020FE23C, check020FE23C);
