#include "paintsplash.h"
#include "Class_020D3564.h"

static u32* elementAt_020D3564(Class_020D3564* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020D3564, u32*, self, index);
    return gabi::at<u32>(self->field_0x0 + (index << 2));
}

VERIFY(0x020D3564, elementAt_020D3564);
