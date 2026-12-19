#include "paintsplash.h"
#include "Class_021D4D68.h"

static u32 isOutsideRange_021D4D68(const Class_021D4D68* self)
{
    PAINTSPLASH_FUNC(0x021D4D68, u32, self);
    f32 value = self->field_0x4, limit = *gabi::at<be<f32>>(0x100D6D34u);
    if (value > limit || value < -limit) {
        return 1;
    }
    return 0;
}

VERIFY(0x021D4D68, isOutsideRange_021D4D68);
