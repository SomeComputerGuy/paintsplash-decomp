#include "paintsplash.h"

struct Pair0272A4F0 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

PAINTSPLASH_OFFSET(Pair0272A4F0, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(Pair0272A4F0, mSecond0x4, 0x4);

static Pair0272A4F0* callCalleeAndReturn_0272A4F0(Pair0272A4F0* self)
{
    PAINTSPLASH_FUNC(0x0272A4F0, Pair0272A4F0*, self);
    return gabi::call<Pair0272A4F0*>(0x0272A4E0, self);
}

VERIFY(0x0272A4F0, callCalleeAndReturn_0272A4F0);
