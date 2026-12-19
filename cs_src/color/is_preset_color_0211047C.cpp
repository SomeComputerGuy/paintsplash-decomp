#include "paintsplash.h"
#include "Class_0211047C.h"

static bool isPresetColor_0211047C(Class_0211047C* self)
{
    PAINTSPLASH_FUNC(0x0211047C, bool, self);
    f32 first = *gabi::at<be<f32>>(0x1001395C), second = *gabi::at<be<f32>>(0x100154C4);
    return self->r == first && self->g == second && self->b == second && self->a == first;
}

VERIFY(0x0211047C, isPresetColor_0211047C);
