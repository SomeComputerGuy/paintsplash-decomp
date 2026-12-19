#include "paintsplash.h"
#include "Class_022A4B04.h"

static void resetObject_022A4B04(Class_022A4B04* self)
{
    PAINTSPLASH_FUNC(0x022A4B04, void, self);
    gabi::call<void>(0x022A4734u, self);
    gabi::call<void>(0x022A47B8u, self);
    for (be<u8>* fieldPtr : {&self->field_0x1A, &self->field_0x18, &self->field_0x19}) *fieldPtr = 0;
    gabi::call<void>(0x022A4AB4u, self);
    self->field_0x22 = 0;
}

VERIFY(0x022A4B04, resetObject_022A4B04);
