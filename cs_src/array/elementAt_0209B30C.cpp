#include "paintsplash.h"
#include "Class_0209B30C.h"

static u32* elementAt_0209B30C(Class_0209B30C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0209B30C, u32*, self, index);
    return gabi::at<u32>(self->field_0x0 + (index << 2));
}

VERIFY(0x0209B30C, elementAt_0209B30C);
