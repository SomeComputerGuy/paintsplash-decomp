#include "paintsplash.h"
#include "Class_0209A024.h"

static u32* elementAt_0209A024(Class_0209A024* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0209A024, u32*, self, index);
    return gabi::at<u32>(self->field_0x0 + (index << 2));
}

VERIFY(0x0209A024, elementAt_0209A024);
