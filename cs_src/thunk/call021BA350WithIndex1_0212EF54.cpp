#include "paintsplash.h"
#include "Class_0212DE04.h"

static void call021BA350WithIndex1_0212EF54(Class_0212DE04* self)
{
    PAINTSPLASH_FUNC(0x0212EF54, void, self);
    u32 target = self->field_0x84;
    gabi::call<void>(0x021BA350, target, 1u);
}

VERIFY(0x0212EF54, call021BA350WithIndex1_0212EF54);
