#include "paintsplash.h"
#include "Class_022693A8.h"

static void applyIfFlag022693A8(Class_022693A8* self)
{
    PAINTSPLASH_FUNC(0x022693A8, void, self);
    if (gabi::call<s32>(0x02271FF4, (u32)self->field_0x964, 2u) != 0 || gabi::call<s32>(0x02271FF4, (u32)self->field_0x964, 0x80u) != 0) gabi::call<void>(0x02260238, self);
    if (gabi::call<s32>(0x02271FF4, (u32)self->field_0x964, 1u) != 0 || gabi::call<s32>(0x02271FF4, (u32)self->field_0x964, 0x80u) != 0) gabi::call<void>(0x0225C970, self);
}

VERIFY(0x022693A8, applyIfFlag022693A8);
