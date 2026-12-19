#include "paintsplash.h"
#include "Class_02045D08.h"

static u32* elementAt_02045D08(Class_02045D08* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02045D08, u32*, self, index);
    return gabi::at<u32>(self->field_0x0 + (index << 2));
}

VERIFY(0x02045D08, elementAt_02045D08);
