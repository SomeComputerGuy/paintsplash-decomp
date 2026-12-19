#include "paintsplash.h"
#include "Class_0211047C.h"

static bool isPresetColor_0211047C(Class_0211047C* self)
{
    PAINTSPLASH_FUNC(0x0211047C, bool, self);
    f32 first = *gabi::at<be<f32>>(0x1001395C), second = *gabi::at<be<f32>>(0x100154C4);
    return self->field_0x0 == first && self->field_0x4 == second && self->field_0x8 == second && self->field_0xC == first;
}

VERIFY(0x0211047C, isPresetColor_0211047C);
