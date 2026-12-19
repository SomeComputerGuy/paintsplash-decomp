#include "paintsplash.h"
#include "Class_02676E38.h"

static void zeroFields02676E38(Class_02676E38* self)
{
    PAINTSPLASH_FUNC(0x02676E38, void, self);
    u32 value = self->field_0x4;
    if (value != 0) {
        gabi::call<void>(0x0241406C, value);
    }
    self->field_0x4 = 0; self->field_0x8 = 0; self->field_0xC = 0;
}

VERIFY(0x02676E38, zeroFields02676E38);
