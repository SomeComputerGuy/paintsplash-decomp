#include "paintsplash.h"
#include "Class_022631FC.h"

static u32 setFloatField0x2EC_022631FC(Class_022631FC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x022631FC, u32, self, value);
    if (self->field_0x2EC != value) {
        self->field_0x54B = 1, self->field_0x524 &= ~4u;
    }
    self->field_0x2EC = value;
    return gabi::call<u32>(0x0225CCDC, self, 4u);
}

VERIFY(0x022631FC, setFloatField0x2EC_022631FC);
