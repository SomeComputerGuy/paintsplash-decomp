#include "paintsplash.h"
#include "Class_02134D2C.h"

static u32 getField0_02134D2C(Class_02134D2C* self)
{
    PAINTSPLASH_FUNC(0x02134D2C, u32, self);
    if (self->field_0x0 == 0)
        gabi::call<void>(0x0211D120, gabi::at<be<u32>>(0x100B5F3C)->get());
    return self->field_0x0;
}

VERIFY(0x02134D2C, getField0_02134D2C);
