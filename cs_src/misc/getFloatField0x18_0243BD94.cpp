#include "paintsplash.h"
#include "Class_0243BD94.h"

static f32 getFloatField0x18_0243BD94(Class_0243BD94* self)
{
    PAINTSPLASH_FUNC(0x0243BD94, f32, self);
    if (self->field_0x39 == 0) {
        return self->field_0x18;
    }
    return *gabi::at<be<f32>>(0x100475D8u);
}

VERIFY(0x0243BD94, getFloatField0x18_0243BD94);
