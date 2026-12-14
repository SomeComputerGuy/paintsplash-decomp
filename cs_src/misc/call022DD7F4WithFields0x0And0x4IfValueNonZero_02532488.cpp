#include "paintsplash.h"

struct Pair02532488 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Pair02532488, mField0x4, 0x4);

static u32 call022DD7F4WithFields0x0And0x4IfValueNonZero_02532488(Pair02532488* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02532488, u32, self, value);
    if (value == 0) {
        return gabi::ea(self);
    }
    return gabi::call<u32>(0x022DD7F4, value, value, self->mField0x0.get(), self->mField0x4.get());
}

VERIFY(0x02532488, call022DD7F4WithFields0x0And0x4IfValueNonZero_02532488);
