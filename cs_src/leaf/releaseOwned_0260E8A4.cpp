#include "paintsplash.h"
#include "Class_1008FF0C.h"

static void releaseOwned0260E8A4(Class_1008FF0C* self)
{
    PAINTSPLASH_FUNC(0x0260E8A4, void, self);
    if (self->field_0x1AC != 0u) {
        gabi::call<void>(0x02377884, (u32)self->field_0x1AC);
        self->field_0x1AC = 0u;
    }
    if (self->field_0x6C != 0u) {
        gabi::call<void>(0x023763E0, (u32)self->field_0x6C);
        self->field_0x6C = 0u;
    }
    if (self->field_0x64 != 0u) {
        gabi::call<void>(0x02377884, (u32)self->field_0x64);
        self->field_0x64 = 0u;
    }
    if (self->field_0x3C != 0u) {
        gabi::call<void>(0x02379830, (u32)self->field_0x3C);
        self->field_0x3C = 0u;
    }
    if (self->field_0x40 != 0u) {
        gabi::call<void>(0x02374F8C, (u32)self->field_0x40);
        self->field_0x40 = 0u;
    }
}

VERIFY(0x0260E8A4, releaseOwned0260E8A4);
