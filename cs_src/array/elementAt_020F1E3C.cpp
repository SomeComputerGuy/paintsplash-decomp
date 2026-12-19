#include "paintsplash.h"
#include "Class_020F1E3C.h"

static u32* elementAt_020F1E3C(Class_020F1E3C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020F1E3C, u32*, self, index);
    return gabi::at<u32>(self->field_0x0 + (index << 2));
}

VERIFY(0x020F1E3C, elementAt_020F1E3C);
