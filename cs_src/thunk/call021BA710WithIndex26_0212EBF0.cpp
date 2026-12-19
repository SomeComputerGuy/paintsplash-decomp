#include "paintsplash.h"
#include "Class_0212DE04.h"

static void call021BA710WithIndex26_0212EBF0(Class_0212DE04* self)
{
    PAINTSPLASH_FUNC(0x0212EBF0, void, self);
    u32 target = self->field_0x84;
    gabi::call<void>(0x021BA710, target, 0x1Au);
}

VERIFY(0x0212EBF0, call021BA710WithIndex26_0212EBF0);
