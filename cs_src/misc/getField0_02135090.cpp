#include "paintsplash.h"
#include "Class_02135090.h"

static u32 getField0_02135090(Class_02135090* self)
{
    PAINTSPLASH_FUNC(0x02135090, u32, self);
    if (self->field_0x0 == 0)
        gabi::call<void>(0x0211D120, gabi::at<be<u32>>(0x100B5F3C)->get());
    return self->field_0x0;
}

VERIFY(0x02135090, getField0_02135090);
