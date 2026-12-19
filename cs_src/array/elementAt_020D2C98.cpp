#include "paintsplash.h"
#include "Class_020D2C98.h"

static u32* elementAt_020D2C98(Class_020D2C98* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020D2C98, u32*, self, index);
    return gabi::at<u32>(self->field_0x0 + (index << 2));
}

VERIFY(0x020D2C98, elementAt_020D2C98);
