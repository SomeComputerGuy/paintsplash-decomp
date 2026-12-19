#include "paintsplash.h"
#include "Class_020D2278.h"

static u32* elementAt_020D2278(Class_020D2278* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020D2278, u32*, self, index);
    return gabi::at<u32>(self->field_0x0 + (index << 2));
}

VERIFY(0x020D2278, elementAt_020D2278);
