#include "paintsplash.h"
#include "Class_0241709C.h"

static u32 call02417D00WithField0x14IfNonZero_0241709C(Class_0241709C* self)
{
    PAINTSPLASH_FUNC(0x0241709C, u32, self);
    u32 value = self->field_0x14;
    if (value == 0u) {
        return 0u;
    }
    return gabi::call<u32>(0x02417D00, value, 0u);
}

VERIFY(0x0241709C, call02417D00WithField0x14IfNonZero_0241709C);
