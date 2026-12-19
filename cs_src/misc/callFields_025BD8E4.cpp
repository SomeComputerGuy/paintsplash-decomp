#include "paintsplash.h"
#include "Class_025BD8E4.h"

static u32 callFields_025BD8E4(Class_025BD8E4* self)
{
    PAINTSPLASH_FUNC(0x025BD8E4, u32, self);
    gabi::call<u32>(0x025BD86C, self->field_0xC.get());
    return gabi::call<u32>(0x025BD86C, self->field_0x8.get());
}

VERIFY(0x025BD8E4, callFields_025BD8E4);
