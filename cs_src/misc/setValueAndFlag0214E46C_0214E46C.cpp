#include "paintsplash.h"
#include "Class_0214E46C.h"

static void setValueAndFlag0214E46C(Class_0214E46C* self, u32 valueAt2F8, f32 valueAt2F4)
{
    PAINTSPLASH_FUNC(0x0214E46C, void, self, valueAt2F8, valueAt2F4);
    self->field_0x2F4 = valueAt2F4; self->field_0x2F8 = valueAt2F8;
}
VERIFY(0x0214E46C, setValueAndFlag0214E46C);
