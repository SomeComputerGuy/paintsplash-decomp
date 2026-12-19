#include "paintsplash.h"
#include "Class_0243BD74.h"

static f32 getFloatField0x14_0243BD74(Class_0243BD74* self)
{
    PAINTSPLASH_FUNC(0x0243BD74, f32, self);
    if (self->field_0x39 == 0) {
        return self->field_0x14;
    }
    return *gabi::at<be<f32>>(0x100475D8u);
}

VERIFY(0x0243BD74, getFloatField0x14_0243BD74);
