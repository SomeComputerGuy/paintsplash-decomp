#include "paintsplash.h"
#include "Class_0272370C.h"

static void initFields0272370C(Class_0272370C* self)
{
    PAINTSPLASH_FUNC(0x0272370C, void, self);
    self->field_0x1C = self->field_0x0 = self->field_0x14 = self->field_0x18 = self->field_0x10 = 0;
    gabi::call<void>(0x0274DF3C, gabi::at<u8>(gabi::ea(self) + 4u), 3u);
    self->field_0x20 = 0;
}

VERIFY(0x0272370C, initFields0272370C);
