#include "paintsplash.h"
#include "Class_0273A730.h"

static u32 freeOwnedMembers_0273A730(Class_0273A730* self)
{
    PAINTSPLASH_FUNC(0x0273A730, u32, self);
    if (self->field_0x58 != 0) {
        gabi::call<void>(0xC0004558, (u32)self->mAllocator, (u32)self->field_0x58);
    }
    if (self->field_0x68 != 0) {
        gabi::call<void>(0xC0004558, (u32)self->mAllocator, (u32)self->field_0x68);
    }
    if (self->field_0x6C != 0) {
        gabi::call<void>(0xC0004558, (u32)self->mAllocator, (u32)self->field_0x6C);
    }
    if (self->field_0xA8 != 0) {
        gabi::call<void>(0xC0004558, (u32)self->mAllocator, (u32)self->field_0xA8);
    }
    gabi::call<void>(0x0270A0BC, self);
    gabi::call<void>(0x02739898, self);
    return 0;
}

VERIFY(0x0273A730, freeOwnedMembers_0273A730);
