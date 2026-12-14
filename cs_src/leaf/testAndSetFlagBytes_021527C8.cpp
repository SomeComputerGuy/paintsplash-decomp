#include "paintsplash.h"
struct FlagBytes021527C8 { u8 _pad0x1[1]; be<u8> mField0x1; be<u8> mField0x2; };
PAINTSPLASH_OFFSET(FlagBytes021527C8, mField0x1, 0x1);
PAINTSPLASH_OFFSET(FlagBytes021527C8, mField0x2, 0x2);
static u32 testAndSetFlagBytes_021527C8(FlagBytes021527C8* self)
{
    PAINTSPLASH_FUNC(0x021527C8, u32, self);
    if (self->mField0x1.get() == 0) { return 0; }
    if (self->mField0x2.get() != 0) { return 1; }
    self->mField0x2 = 1;
    return 1;
}
VERIFY(0x021527C8, testAndSetFlagBytes_021527C8);
