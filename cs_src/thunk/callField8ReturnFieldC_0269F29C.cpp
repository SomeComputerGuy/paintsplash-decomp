#include "paintsplash.h"
struct Self0269F29C {
    u8 _pad0x0[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
};
PAINTSPLASH_OFFSET(Self0269F29C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self0269F29C, mField0xC, 0xC);
static u32 callField8ReturnFieldC_0269F29C(Self0269F29C* self)
{
    PAINTSPLASH_FUNC(0x0269F29C, u32, self);
    gabi::call<void>(0x0269F160u, &self->mField0x8, self);
    return self->mField0xC;
}
VERIFY(0x0269F29C, callField8ReturnFieldC_0269F29C);
