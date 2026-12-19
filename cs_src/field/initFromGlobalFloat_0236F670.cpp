#include "paintsplash.h"
#include "Class_0236F670.h"

static void initFromGlobalFloat_0236F670(Class_0236F670* self)
{
    PAINTSPLASH_FUNC(0x0236F670, void, self);
    (self->field_0xC8 = 0, self->field_0xCC = *gabi::at<be<f32>>(0x1003AA54u));
}

VERIFY(0x0236F670, initFromGlobalFloat_0236F670);
