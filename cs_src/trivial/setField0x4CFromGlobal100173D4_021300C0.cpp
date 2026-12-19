#include "paintsplash.h"
#include "Class_0212DE04.h"

static void setField0x4CFromGlobal100173D4_021300C0(Class_0212DE04* self)
{
    PAINTSPLASH_FUNC(0x021300C0, void, self);
    self->field_0x4C = *gabi::at<be<f32>>(0x100173D4u);
}

VERIFY(0x021300C0, setField0x4CFromGlobal100173D4_021300C0);
