#include "paintsplash.h"
#include "Class_0209A034.h"

static u32* elementAt_0209A034(Class_0209A034* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0209A034, u32*, self, index);
    return gabi::at<u32>(self->field_0x0 + (index << 2));
}

VERIFY(0x0209A034, elementAt_0209A034);
