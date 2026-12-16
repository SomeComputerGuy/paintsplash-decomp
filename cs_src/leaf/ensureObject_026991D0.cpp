#include "paintsplash.h"

static u32 ensureObject_026991D0(u32 self)
{
    PAINTSPLASH_FUNC(0x026991D0, u32, self);
    u32 object = self;
    if (object == 0) object = gabi::call<u32>(0x02413DAC, 0x14u);
    if (object != 0) gabi::call<void>(0x0274DF3C, object, 5u);
    return object;
}

VERIFY(0x026991D0, ensureObject_026991D0);
