#include "paintsplash.h"
#include "Class_022631D0.h"

static u32 setFloatField0x2E8_022631D0(Class_022631D0* self, f32 value)
{
    PAINTSPLASH_FUNC(0x022631D0, u32, self, value);
    if (self->field_0x2E8 != value) {
        self->field_0x54B = 1, self->field_0x524 &= ~4u;
    }
    self->field_0x2E8 = value;
    return gabi::call<u32>(0x0225CCDC, self, 3u);
}

VERIFY(0x022631D0, setFloatField0x2E8_022631D0);
