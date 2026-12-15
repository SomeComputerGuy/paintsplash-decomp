#include "paintsplash.h"
struct Self026992AC {
    u8 _pad0x0[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
};
PAINTSPLASH_OFFSET(Self026992AC, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self026992AC, mField0xC, 0xC);
static u32 callField8ReturnFieldC_026992AC(Self026992AC* self)
{
    PAINTSPLASH_FUNC(0x026992AC, u32, self);
    gabi::call<void>(0x0269921Cu, &self->mField0x8, self);
    return self->mField0xC;
}
VERIFY(0x026992AC, callField8ReturnFieldC_026992AC);
