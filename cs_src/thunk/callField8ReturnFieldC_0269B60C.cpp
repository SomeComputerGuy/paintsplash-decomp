#include "paintsplash.h"
struct Self0269B60C {
    u8 _pad0x0[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
};
PAINTSPLASH_OFFSET(Self0269B60C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self0269B60C, mField0xC, 0xC);
static u32 callField8ReturnFieldC_0269B60C(Self0269B60C* self)
{
    PAINTSPLASH_FUNC(0x0269B60C, u32, self);
    gabi::call<void>(0x0269B578u, &self->mField0x8, self);
    return self->mField0xC;
}
VERIFY(0x0269B60C, callField8ReturnFieldC_0269B60C);
