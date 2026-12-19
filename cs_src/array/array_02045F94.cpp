#include "paintsplash.h"
#include "Class_02045F94.h"

static u32* elementAt_02045F94(Class_02045F94* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02045F94, u32*, self, index);
    return gabi::at<u32>(self->field_0x0 + (index << 2));
}

VERIFY(0x02045F94, elementAt_02045F94);
