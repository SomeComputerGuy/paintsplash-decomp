#include "paintsplash.h"
#include "Class_0230BDF4.h"

static u32 chain_0230BDF4(Class_0230BDF4* self)
{
    PAINTSPLASH_FUNC(0x0230BDF4, u32, self);
    self->field_0x4 = gabi::call<u32>(0x0230BD00, 0u, self);
    self->field_0x8 = gabi::call<u32>(0x02307710, 0u, self);
    self->field_0xC = gabi::call<u32>(0x02310700, 0u, self);
    self->field_0x10 = gabi::call<u32>(0x0230FD30, 0u, self);
    self->field_0x14 = gabi::call<u32>(0x02311E98, 0u, self);
    self->field_0x18 = gabi::call<u32>(0x02309DB4, 0u, self);
    self->field_0x1C = gabi::call<u32>(0x02310484, 0u, self);
    self->field_0x20 = gabi::call<u32>(0x0230CD28, 0u, self);
    self->field_0x24 = gabi::call<u32>(0x0230F43C, 0u, self);
    self->field_0x28 = gabi::call<u32>(0x0230EE74, 0u, self);
    self->field_0x2C = gabi::call<u32>(0x0230E26C, 0u, self);
    self->field_0x30 = gabi::call<u32>(0x0230B230, 0u, self);
    self->field_0x34 = gabi::call<u32>(0x02306AEC, 0u, self);
    self->field_0x38 = gabi::call<u32>(0x0230B428, 0u, self);
    self->field_0x3C = gabi::call<u32>(0x02309ADC, 0u, self);
    self->field_0x40 = gabi::call<u32>(0x02311480, 0u, self);
    self->field_0x44 = gabi::call<u32>(0x0230B970, 0u, self);
    u32 value = gabi::call<u32>(0x0230F6F4, 0u, self);
    self->field_0x48 = value;
    return value;
}

VERIFY(0x0230BDF4, chain_0230BDF4);
