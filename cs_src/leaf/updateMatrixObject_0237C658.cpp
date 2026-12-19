#include "paintsplash.h"
#include "Class_0237C658.h"

static void updateMatrixObject_0237C658(Class_0237C658* self)
{
    PAINTSPLASH_FUNC(0x0237C658, void, self);
    gabi::call<void>(0x0235A89C, (u32)self->field_0xC);
    gabi::call<void>(0x0235A89C, (u32)self->field_0x14);
    gabi::call<void>(0x0235A89C, (u32)self->field_0x18);
    gabi::call<void>(0x0235A89C, (u32)self->field_0x1C);
    gabi::call<void>(0x0235A89C, (u32)self->field_0x20);
    u32 offset138;
    if (self->field_0x13C != 0u) {
        self->field_0x134 = 0u - self->field_0x12C, offset138 = 0u - self->field_0x130;
        self->field_0x138 = offset138;
    } else {
        offset138 = self->field_0x138;
    }
    u32 result638 = gabi::call<u32>(0x0237C638, self);
    u32 argR4 = result638 + self->field_0x134;
    u32 result648 = gabi::call<u32>(0x0237C648, self);
    u32 argR5 = result648 + offset138;
    gabi::call<void>(0x0235B4AC, (u32)self->field_0x28, argR4, argR5);
}

VERIFY(0x0237C658, updateMatrixObject_0237C658);
