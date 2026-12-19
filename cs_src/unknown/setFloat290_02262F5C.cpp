#include "paintsplash.h"
#include "Class_02262F5C.h"

static void setFloat290_02262F5C(Class_02262F5C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02262F5C, void, self, value);
    if (self->field_0x290 != value) {
        self->field_0x524 &= ~8u, self->field_0x54A = 1;
    }
    self->field_0x290 = value;
    gabi::call<void>(0x0225CCDC, self, 2);
}

VERIFY(0x02262F5C, setFloat290_02262F5C);
