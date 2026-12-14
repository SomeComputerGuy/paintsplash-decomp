#include "paintsplash.h"

struct Base0269884C {
    be<u16> mField0x0;
};

PAINTSPLASH_OFFSET(Base0269884C, mField0x0, 0x0);

static u32 computeElementPtr0269884C(u32 unusedArgR3, Base0269884C* base, u32 value)
{
    PAINTSPLASH_FUNC(0x0269884C, u32, unusedArgR3, base, value);
    (void)unusedArgR3;
    return gabi::ea(base) + 8u + (value - (u32)base->mField0x0) * 3u;
}

VERIFY(0x0269884C, computeElementPtr0269884C);
