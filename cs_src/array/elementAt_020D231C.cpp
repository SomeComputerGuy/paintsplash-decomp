#include "paintsplash.h"
#include "Class_020D231C.h"

static u32* elementAt_020D231C(Class_020D231C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020D231C, u32*, self, index);
    return gabi::at<u32>(self->field_0x0 + (index << 2));
}

VERIFY(0x020D231C, elementAt_020D231C);
