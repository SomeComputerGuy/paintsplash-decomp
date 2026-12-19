#include "paintsplash.h"
#include "Class_02134F88.h"

static u32 getField0_02134F88(Class_02134F88* self)
{
    PAINTSPLASH_FUNC(0x02134F88, u32, self);
    if (self->field_0x0 == 0)
        gabi::call<void>(0x0211D120, gabi::at<be<u32>>(0x100B5F3C)->get());
    return self->field_0x0;
}

VERIFY(0x02134F88, getField0_02134F88);
