#include "paintsplash.h"
#include "Class_0215CF28.h"

static void setField0x270UnlessField0x9F8EqualsGlobal_0215CF28(Class_0215CF28* self)
{
    PAINTSPLASH_FUNC(0x0215CF28, void, self);
    f32 value = self->field_0x9F8, globalValue = *gabi::at<be<f32>>(0x1001B53Cu & ~3u);
    if (value == globalValue) {
        return;
    }
    self->field_0x270 = 1u;
}

VERIFY(0x0215CF28, setField0x270UnlessField0x9F8EqualsGlobal_0215CF28);
