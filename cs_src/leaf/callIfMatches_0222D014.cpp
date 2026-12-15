#include "paintsplash.h"

struct Object0222D014 {
    u8 _pad0xF8[0xF8];
    be<u32> mField0xF8;
    be<u32> mField0xFC;
};

PAINTSPLASH_OFFSET(Object0222D014, mField0xF8, 0xF8);
PAINTSPLASH_OFFSET(Object0222D014, mField0xFC, 0xFC);

static u32 callIfMatches_0222D014(Object0222D014* self)
{
    PAINTSPLASH_FUNC(0x0222D014, u32, self);
    u32 inner = self->mField0xF8.get();
    if (inner == 0) {
        return gabi::ea(self);
    }
    u32 other = *gabi::at<be<u32>>(inner + 0x1D0u);
    if (self->mField0xFC.get() != other) {
        return gabi::ea(self);
    }
    if (*gabi::at<be<u8>>(inner + 5u) != 0) {
        return gabi::ea(self);
    }
    return gabi::call<u32>(0x026ABC50, inner);
}

VERIFY(0x0222D014, callIfMatches_0222D014);
