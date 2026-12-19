#include "paintsplash.h"
#include "Class_0215CF28.h"

static u32 flagWhenPastLimit_0215CF48(Class_0215CF28* self)
{
    PAINTSPLASH_FUNC(0x0215CF48, u32, self);
    f32 limit = *gabi::at<be<f32>>(0x1001B53Cu);
    if (self->field_0x9F8 == limit) {
        return 0;
    }
    return self->field_0x270 == 1 ? 1u : 0u;
}

VERIFY(0x0215CF48, flagWhenPastLimit_0215CF48);
