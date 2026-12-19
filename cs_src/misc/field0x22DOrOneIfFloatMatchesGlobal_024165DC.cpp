#include "paintsplash.h"
#include "Class_024159EC.h"

static u32 field0x22DOrOneIfFloatMatchesGlobal_024165DC(Class_024159EC* self)
{
    PAINTSPLASH_FUNC(0x024165DC, u32, self);
    if (self->field_0x21C == *gabi::at<be<f32>>(0x10043ED0u)) {
        return 1;
    }
    return self->field_0x22D;
}

VERIFY(0x024165DC, field0x22DOrOneIfFloatMatchesGlobal_024165DC);
