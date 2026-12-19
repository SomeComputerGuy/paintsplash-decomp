#include "paintsplash.h"
#include "Class_0259D450.h"

static void updateObject0259D450(Class_0259D450* self, u32 value, u32 argument)
{
    PAINTSPLASH_FUNC(0x0259D450, void, self, value, argument);
    gabi::call<void>(0x0259C410, self);
    u32 first = (self->field_0x0 = value, gabi::call<u32>(0x02414110, value << 2, 4u));
    u32 second = (self->field_0x4 = first, gabi::call<u32>(0x02414110, (self->field_0x0.get() + (u32)((s32)self->field_0x0.get() / 4)) << 2, 4u));
    u32 third = (self->field_0xC = second, gabi::call<u32>(0x02414110, self->field_0x0.get() << 2, 4u));
    self->field_0x10 = third;
    gabi::call<void>(0x0259D064, self, argument);
    gabi::call<void>(0x0259D1F4, self->field_0x0.get(), self->field_0xC.get());
    gabi::call<void>(0x0259D3F4, self->field_0x0.get(), self->field_0x10.get());
}

VERIFY(0x0259D450, updateObject0259D450);
