#include "paintsplash.h"
#include "Class_02263228.h"

static u32 setFloatField0x2F0_02263228(Class_02263228* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02263228, u32, self, value);
    if (self->field_0x2F0 != value) {
        self->field_0x54B = 1, self->field_0x524 &= ~4u;
    }
    self->field_0x2F0 = value;
    return gabi::call<u32>(0x0225CCDC, self, 5u);
}

VERIFY(0x02263228, setFloatField0x2F0_02263228);
