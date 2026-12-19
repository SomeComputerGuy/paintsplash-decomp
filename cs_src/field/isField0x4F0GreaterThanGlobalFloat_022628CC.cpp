#include "paintsplash.h"
#include "Class_022628CC.h"

static bool isField0x4F0GreaterThanGlobalFloat_022628CC(Class_022628CC* self)
{
    PAINTSPLASH_FUNC(0x022628CC, bool, self);
    return self->field_0x4F0 > *gabi::at<be<f32>>(0x1002A628u);
}

VERIFY(0x022628CC, isField0x4F0GreaterThanGlobalFloat_022628CC);
