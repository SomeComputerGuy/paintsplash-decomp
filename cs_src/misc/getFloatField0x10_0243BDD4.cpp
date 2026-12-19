#include "paintsplash.h"
#include "Class_0243BDD4.h"

static f32 getFloatField0x10_0243BDD4(Class_0243BDD4* self)
{
    PAINTSPLASH_FUNC(0x0243BDD4, f32, self);
    if (self->field_0x39 == 0) {
        return self->field_0x10;
    }
    return *gabi::at<be<f32>>(0x100475D8u);
}

VERIFY(0x0243BDD4, getFloatField0x10_0243BDD4);
