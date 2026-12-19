#include "paintsplash.h"
#include "Class_02150FAC.h"

static void callTargetIfFlag0x1NonZero_02150F9C(Class_02150FAC* self)
{
    PAINTSPLASH_FUNC(0x02150F9C, void, self);
    u32 flag = self->field_0x1;
    if (flag == 0u) return;
    gabi::call<void>(0x021455BC, self);
}

VERIFY(0x02150F9C, callTargetIfFlag0x1NonZero_02150F9C);
