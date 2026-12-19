#include "paintsplash.h"
#include "Class_02343688.h"

static u32 call0233DCA4WithField0x2A0_02343688(Class_02343688* self)
{
    PAINTSPLASH_FUNC(0x02343688, u32, self);
    return gabi::call<u32>(0x0233DCA4, (u32)self->field_0x2A0, self);
}

VERIFY(0x02343688, call0233DCA4WithField0x2A0_02343688);
