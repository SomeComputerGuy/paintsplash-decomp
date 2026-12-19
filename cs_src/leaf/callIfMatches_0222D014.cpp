#include "paintsplash.h"
#include "Class_100282C8.h"

static u32 callIfMatches_0222D014(Class_100282C8* self)
{
    PAINTSPLASH_FUNC(0x0222D014, u32, self);
    u32 inner = self->mLinkedObject0xF8.get();
    if (inner == 0) {
        return gabi::ea(self);
    }
    u32 other = *gabi::at<be<u32>>(inner + 0x1D0u);
    if (self->field_0xFC.get() != other) {
        return gabi::ea(self);
    }
    if (*gabi::at<be<u8>>(inner + 5u) != 0) {
        return gabi::ea(self);
    }
    return gabi::call<u32>(0x026ABC50, inner);
}

VERIFY(0x0222D014, callIfMatches_0222D014);
