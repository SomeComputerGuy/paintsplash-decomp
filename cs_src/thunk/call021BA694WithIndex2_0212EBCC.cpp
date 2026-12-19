#include "paintsplash.h"
#include "Class_0212DE04.h"

static void call021BA694WithIndex2_0212EBCC(Class_0212DE04* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0212EBCC, void, self, value);
    u32 target = self->field_0x84;
    gabi::call<void>(0x021BA694, target, value, 2u);
}

VERIFY(0x0212EBCC, call021BA694WithIndex2_0212EBCC);
