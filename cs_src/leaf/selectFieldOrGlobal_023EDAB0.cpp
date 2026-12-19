#include "paintsplash.h"
#include "Class_023EDAB0.h"

static f32 selectFieldOrGlobal_023EDAB0(Class_023EDAB0* self)
{
    PAINTSPLASH_FUNC(0x023EDAB0, f32, self);
    f32 field = self->field_0x1C, global = *gabi::at<be<f32>>(0x10043320u);
    return field < global ? global : field;
}

VERIFY(0x023EDAB0, selectFieldOrGlobal_023EDAB0);
