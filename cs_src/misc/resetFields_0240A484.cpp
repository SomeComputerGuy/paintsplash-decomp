#include "paintsplash.h"
#include "Class_0240AAA0.h"

static void resetFields_0240A484(Class_0240AAA0* self)
{
    PAINTSPLASH_FUNC(0x0240A484, void, self);
    gabi::call<void>(0x024140A0u, (u32)self->field_0x94);
    self->field_0x98 = 0, self->field_0x94 = 0;
    gabi::call<void>(0x024140A0u, (u32)self->field_0x8C);
    self->field_0x8C = 0, self->field_0x90 = 0;
    gabi::call<void>(0x0274616Cu, (u32)self->field_0x7C, 0xFFFFFFFFu, 12u, 0u, 1u, 0u);
    self->field_0x80 = 0, self->field_0x7C = 0;
    gabi::call<void>(0x024140A0u, (u32)self->field_0x84);
    self->field_0x84 = 0, self->field_0x88 = 0;
    gabi::call<void>(0x0274616Cu, (u32)self->field_0x9C, 0xFFFFFFFFu, 12u, 0u, 1u, 0u);
    self->field_0xA4 = 0, self->field_0x9C = 0, self->field_0xA0 = 0, self->field_0xA8 = 0;
}

VERIFY(0x0240A484, resetFields_0240A484);
