#include "paintsplash.h"
#include "Class_02262F08.h"

static void setFloat28C_02262F08(Class_02262F08* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02262F08, void, self, value);
    if (self->field_0x28C != value) {
        self->field_0x524 &= ~8u, self->field_0x54A = 1;
    }
    self->field_0x28C = value;
    gabi::call<void>(0x0225CCDC, self, 1);
}

VERIFY(0x02262F08, setFloat28C_02262F08);
