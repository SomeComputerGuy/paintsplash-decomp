#include "paintsplash.h"
#include "Class_020D441C.h"

static u32* elementAt_020D441C(Class_020D441C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020D441C, u32*, self, index);
    return gabi::at<u32>(self->field_0x0 + (index << 2));
}

VERIFY(0x020D441C, elementAt_020D441C);
