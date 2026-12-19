#include "paintsplash.h"
#include "Class_0214A718.h"

static void setField0x38CFromGlobal10019C88_0214A718(Class_0214A718* self)
{
    PAINTSPLASH_FUNC(0x0214A718, void, self);
    self->field_0x38C = *gabi::at<be<f32>>(0x10019C88u);
}

VERIFY(0x0214A718, setField0x38CFromGlobal10019C88_0214A718);
