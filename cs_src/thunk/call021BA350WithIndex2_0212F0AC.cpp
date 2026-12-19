#include "paintsplash.h"
#include "Class_0212DE04.h"

static void call021BA350WithIndex2_0212F0AC(Class_0212DE04* self)
{
    PAINTSPLASH_FUNC(0x0212F0AC, void, self);
    u32 target = self->field_0x84;
    gabi::call<void>(0x021BA350, target, 2u);
}

VERIFY(0x0212F0AC, call021BA350WithIndex2_0212F0AC);
