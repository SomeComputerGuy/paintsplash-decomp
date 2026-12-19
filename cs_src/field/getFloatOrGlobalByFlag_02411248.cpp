#include "paintsplash.h"
#include "Class_02411248.h"

static f32 getFloatOrGlobalByFlag_02411248(Class_02411248* self)
{
    PAINTSPLASH_FUNC(0x02411248, f32, self);
    if (self->field_0x2E0 != 0) return self->field_0x2E8;
    return *gabi::at<be<f32>>(0x10043944u);
}

VERIFY(0x02411248, getFloatOrGlobalByFlag_02411248);
