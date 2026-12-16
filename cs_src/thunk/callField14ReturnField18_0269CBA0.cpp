#include "paintsplash.h"
struct Self0269CBA0 {
    u8 _pad0x0[0x14];
    be<u32> mField0x14;
    be<u32> mField0x18;
};
PAINTSPLASH_OFFSET(Self0269CBA0, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self0269CBA0, mField0x18, 0x18);
static u32 callField14ReturnField18_0269CBA0(Self0269CBA0* self)
{
    PAINTSPLASH_FUNC(0x0269CBA0, u32, self);
    gabi::call<void>(0x0269CA9Cu, &self->mField0x14, self);
    return self->mField0x18;
}
VERIFY(0x0269CBA0, callField14ReturnField18_0269CBA0);
