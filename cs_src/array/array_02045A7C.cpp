#include "paintsplash.h"
#include "Class_02045A7C.h"

static u32* elementAt_02045A7C(Class_02045A7C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02045A7C, u32*, self, index);
    return gabi::at<u32>(self->field_0x0 + (index << 2));
}

VERIFY(0x02045A7C, elementAt_02045A7C);
