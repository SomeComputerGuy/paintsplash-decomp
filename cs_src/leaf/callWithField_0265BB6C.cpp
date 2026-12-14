#include "paintsplash.h"

struct Holder0265BB6C {
    u8 _pad0x0[0x24];
    be<u32> mField0x24;
};
PAINTSPLASH_OFFSET(Holder0265BB6C, mField0x24, 0x24);

static u32 callWithField_0265BB6C(Holder0265BB6C* self)
{
    PAINTSPLASH_FUNC(0x0265BB6C, u32, self);
    u32 value = self->mField0x24;
    if (value == 0) return 0;
    return gabi::call<u32>(0x02655BB4, value);
}

VERIFY(0x0265BB6C, callWithField_0265BB6C);
