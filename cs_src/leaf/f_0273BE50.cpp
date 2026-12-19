#include "paintsplash.h"
#include "Class_0273BE50.h"

static u32 f_0273BE50(Class_0273BE50* self)
{
    PAINTSPLASH_FUNC(0x0273BE50, u32, self);
    u32 result = gabi::call<u32>(0x0273ED94u, gabi::ea(self) + 0x30u);
    if ((s32)result != 0) {
        return result;
    }
    result = gabi::call<u32>(0x0273E2F8u, gabi::ea(self) + 0x148u);
    if ((s32)result != 0) {
        return result;
    }
    if ((s32)(u32)self->field_0x144 != 0) {
        gabi::call<void>(0xC0004558u, (u32)self->field_0x4, (u32)self->field_0x144);
    }
    if ((s32)(u32)self->field_0x12C != 0) {
        gabi::call<void>(0xC0004558u, (u32)self->field_0x4, (u32)self->field_0x12C);
    }
    gabi::call<void>(0x0270A0BCu, self);
    gabi::call<void>(0x0273B9A8u, self);
    return 0;
}

VERIFY(0x0273BE50, f_0273BE50);
