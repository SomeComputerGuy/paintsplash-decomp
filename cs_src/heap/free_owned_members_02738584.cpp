#include "paintsplash.h"
#include "Class_02738584.h"

static u32 freeOwnedMembers_02738584(Class_02738584* self)
{
    PAINTSPLASH_FUNC(0x02738584, u32, self);
    if (self->field_0x58 != 0) {
        gabi::call<void>(0xC0004558, (u32)self->field_0x4, (u32)self->field_0x58);
    }
    if (self->field_0x68 != 0) {
        gabi::call<void>(0xC0004558, (u32)self->field_0x4, (u32)self->field_0x68);
    }
    if (self->field_0x6C != 0) {
        gabi::call<void>(0xC0004558, (u32)self->field_0x4, (u32)self->field_0x6C);
    }
    if (self->field_0xA8 != 0) {
        gabi::call<void>(0xC0004558, (u32)self->field_0x4, (u32)self->field_0xA8);
    }
    gabi::call<void>(0x0270A0BC, self);
    gabi::call<void>(0x02737B10, self);
    return 0;
}

VERIFY(0x02738584, freeOwnedMembers_02738584);
