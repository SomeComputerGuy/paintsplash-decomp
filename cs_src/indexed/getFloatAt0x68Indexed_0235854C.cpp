#include "paintsplash.h"
#include "Class_023583D0.h"

static f32 getFloatAt0x68Indexed_0235854C(Class_023583D0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0235854C, f32, self, index);
    u32 offset = ((index << 8) | (index >> 24)) & 0xFFFFFF00u;
    return *gabi::at<be<f32>>(self->field_0x0 + offset + 0x68u);
}

VERIFY(0x0235854C, getFloatAt0x68Indexed_0235854C);
