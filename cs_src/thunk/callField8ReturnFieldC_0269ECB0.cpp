#include "paintsplash.h"
struct Self0269ECB0 {
    u8 _pad0x0[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
};
PAINTSPLASH_OFFSET(Self0269ECB0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self0269ECB0, mField0xC, 0xC);
static u32 callField8ReturnFieldC_0269ECB0(Self0269ECB0* self)
{
    PAINTSPLASH_FUNC(0x0269ECB0, u32, self);
    gabi::call<void>(0x0269EB74u, &self->mField0x8, self);
    return self->mField0xC;
}
VERIFY(0x0269ECB0, callField8ReturnFieldC_0269ECB0);
