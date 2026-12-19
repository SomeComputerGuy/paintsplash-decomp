#include "paintsplash.h"
#include "Class_0243ED0C.h"

static u32 dispatchViaDescriptor0243ED0C(Class_0243ED0C* self)
{
    PAINTSPLASH_FUNC(0x0243ED0C, u32, self);
    if (self->field_0x4 == 0)
        return gabi::ea(self);
    s32 index = self->field_0xA;
    if (index < 0) {
        u32 object = self->field_0x4.get() + (u32)(s32)self->field_0x8;
        return gabi::call_ptr<u32>(self->field_0xC.get(), object);
    }
    if (index > 0) {
        u32 object = self->field_0x4.get() + (u32)(s32)self->field_0x8;
        u32 table = gabi::load<u32>(object + (u32)(s32)(s16)(self->field_0xC.get() & 0xFFFFu));
        u32 fn = gabi::load<u32>(table + (u32)index * 8u + 4u);
        return gabi::call_ptr<u32>(fn, object);
    }
    return gabi::ea(self);
}

VERIFY(0x0243ED0C, dispatchViaDescriptor0243ED0C);
