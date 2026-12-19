#include "paintsplash.h"
#include "Class_021EB110.h"

struct Inner021EB110 {
    u8 _pad0;
};

static Inner021EB110* callIfFieldPresent_021EB110(Class_021EB110* self)
{
    PAINTSPLASH_FUNC(0x021EB110, Inner021EB110*, self);
    if (self->field_0x20C != 0) gabi::call<u32>(0x021EB0BC, (u32)self->field_0x20C);
    return gabi::at<Inner021EB110>(gabi::ea(self) + 0x1C8u);
}

VERIFY(0x021EB110, callIfFieldPresent_021EB110);
