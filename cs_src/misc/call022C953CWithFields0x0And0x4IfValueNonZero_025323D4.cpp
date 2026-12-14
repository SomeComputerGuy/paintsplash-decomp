#include "paintsplash.h"

struct Pair025323D4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Pair025323D4, mField0x4, 0x4);

static u32 call022C953CWithFields0x0And0x4IfValueNonZero_025323D4(Pair025323D4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x025323D4, u32, self, value);
    if (value == 0) {
        return gabi::ea(self);
    }
    return gabi::call<u32>(0x022C953C, value, value, self->mField0x0.get(), self->mField0x4.get());
}

VERIFY(0x025323D4, call022C953CWithFields0x0And0x4IfValueNonZero_025323D4);
