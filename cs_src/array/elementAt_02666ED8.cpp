#include "paintsplash.h"
#include "Class_02666ED8.h"

static u32* elementAt_02666ED8(Class_02666ED8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02666ED8, u32*, self, index);
    return gabi::at<u32>(self->field_0x4 + (index << 2));
}

VERIFY(0x02666ED8, elementAt_02666ED8);
