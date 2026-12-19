#include "paintsplash.h"
#include "Class_026D03F8.h"

static u32 copyValueIfResolved_026D147C(Class_026D03F8* self, u32 argument, u32* out)
{
    PAINTSPLASH_FUNC(0x026D147C, u32, self, argument, out);
    u32 resolved = gabi::call<u32>(0x026D04D8, (u32)self->field_0x3C, argument);
    if (resolved == 0u) {
        return 0u;
    }
    gabi::store<u32>(gabi::ea(out), gabi::load<u32>(resolved));
    return 1u;
}

VERIFY(0x026D147C, copyValueIfResolved_026D147C);
