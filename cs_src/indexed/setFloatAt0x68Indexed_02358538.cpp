#include "paintsplash.h"
#include "Class_023583D0.h"

static void setFloatAt0x68Indexed_02358538(Class_023583D0* self, u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x02358538, void, self, index, value);
    u32 offset = ((index << 8) | (index >> 24)) & 0xFFFFFF00u;
    *gabi::at<be<f32>>(self->field_0x0 + offset + 0x68u) = value;
}

VERIFY(0x02358538, setFloatAt0x68Indexed_02358538);
