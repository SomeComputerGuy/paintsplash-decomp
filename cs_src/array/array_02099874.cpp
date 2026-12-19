#include "paintsplash.h"
#include "Class_02099874.h"

static u32* elementAt_02099874(Class_02099874* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02099874, u32*, self, index);
    return gabi::at<u32>(self->field_0x0 + (index << 2));
}

VERIFY(0x02099874, elementAt_02099874);
