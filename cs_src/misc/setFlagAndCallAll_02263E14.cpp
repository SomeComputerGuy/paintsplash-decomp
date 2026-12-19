#include "paintsplash.h"
#include "Class_02263E14.h"

static void setFlagAndCallAll_02263E14(Class_02263E14* self)
{
    PAINTSPLASH_FUNC(0x02263E14, void, self);
    self->field_0x520 = (u32)self->field_0x520 | 0x80000000u;
    gabi::call<void>(0x0225C970, self);
    gabi::call<void>(0x0225B638, self);
    gabi::call<void>(0x0225DFA4, self);
    gabi::call<void>(0x02260238, self);
}

VERIFY(0x02263E14, setFlagAndCallAll_02263E14);
