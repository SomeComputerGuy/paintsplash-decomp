#include "paintsplash.h"
#include "Class_0231D494.h"

static u32 flagClearAndFloatNotAboveGlobal_0231D494(Class_0231D494* self)
{
    PAINTSPLASH_FUNC(0x0231D494, u32, self);
    if ((self->field_0x520 & 1u) != 0u)
        return 0u;
    f32 threshold = *gabi::at<be<f32>>(0x1003773Cu);
    return self->field_0x9B4 > threshold ? 0u : 1u;
}

VERIFY(0x0231D494, flagClearAndFloatNotAboveGlobal_0231D494);
