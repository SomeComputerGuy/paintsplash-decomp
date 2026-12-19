#include "paintsplash.h"
#include "Class_025CBA18.h"

static void setFieldAndCallLinked_025CBA18(Class_025CBA18* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x025CBA18, void, self, flag);
    if (self == nullptr) return;
    u32 linked = self->field_0x4.get(); self->field_0x8 = 0x100880F0u;
    gabi::call<void>(0x0241406C, linked);
    if ((flag & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x025CBA18, setFieldAndCallLinked_025CBA18);
