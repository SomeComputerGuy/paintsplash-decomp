#include "paintsplash.h"
#include "Class_02099FD4.h"

static u32* elementAt_02099FD4(Class_02099FD4* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02099FD4, u32*, self, index);
    return gabi::at<u32>(self->field_0x0 + (index << 2));
}

VERIFY(0x02099FD4, elementAt_02099FD4);
