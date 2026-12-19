#include "paintsplash.h"
#include "Class_02152538.h"

static void callTargetIfFlag0x1NonZero_02152538(Class_02152538* self)
{
    PAINTSPLASH_FUNC(0x02152538, void, self);
    u32 flag = self->field_0x1;
    if (flag == 0u) return;
    gabi::call<void>(0x02133160, self);
}

VERIFY(0x02152538, callTargetIfFlag0x1NonZero_02152538);
