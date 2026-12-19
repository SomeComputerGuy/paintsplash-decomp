#include "paintsplash.h"
#include "Class_0209985C.h"

static u32* elementAt_0209985C(Class_0209985C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0209985C, u32*, self, index);
    return gabi::at<u32>(self->field_0x0 + (index << 2));
}

VERIFY(0x0209985C, elementAt_0209985C);
