#include "paintsplash.h"
#include "Class_0229DE84.h"

static void initField0x4FromGlobal100B4B90_0229DE84(Class_0229DE84* self)
{
    PAINTSPLASH_FUNC(0x0229DE84, void, self);
    self->field_0x4 = *gabi::at<be<f32>>(0x100B4B90u);
}

VERIFY(0x0229DE84, initField0x4FromGlobal100B4B90_0229DE84);
