#include "paintsplash.h"
#include "Class_0243BDB4.h"

static f32 getFloatField0x0C_0243BDB4(Class_0243BDB4* self)
{
    PAINTSPLASH_FUNC(0x0243BDB4, f32, self);
    if (self->field_0x39 == 0) {
        return self->field_0xC;
    }
    return *gabi::at<be<f32>>(0x100475D8u);
}

VERIFY(0x0243BDB4, getFloatField0x0C_0243BDB4);
