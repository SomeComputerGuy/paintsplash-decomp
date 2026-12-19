#include "paintsplash.h"
#include "Class_026D1794.h"

static u32 prefetchData026D1794(Class_026D1794* self)
{
    PAINTSPLASH_FUNC(0x026D1794, u32, self);
    u32 offset = self->mOffset0x1C;
    if (offset == 0xFFFFFFFFu || self->mKind0x18 != 0x2210) {
        return 0;
    }
    return gabi::ea(self) + offset;
}

VERIFY(0x026D1794, prefetchData026D1794);
