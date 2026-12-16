#include "paintsplash.h"
struct Self0269F600 {
    u8 _pad0x0[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
};
PAINTSPLASH_OFFSET(Self0269F600, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Self0269F600, mField0x8, 0x8);
static u32 callField4ReturnField8_0269F600(Self0269F600* self)
{
    PAINTSPLASH_FUNC(0x0269F600, u32, self);
    gabi::call<void>(0x0269F590u, &self->mField0x4, self);
    return self->mField0x8;
}
VERIFY(0x0269F600, callField4ReturnField8_0269F600);
