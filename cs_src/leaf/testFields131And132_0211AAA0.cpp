#include "paintsplash.h"
struct FlagBytes0211AAA0 { u8 _pad0x131[0x131]; be<u8> mField0x131; be<u8> mField0x132; };
PAINTSPLASH_OFFSET(FlagBytes0211AAA0, mField0x131, 0x131);
PAINTSPLASH_OFFSET(FlagBytes0211AAA0, mField0x132, 0x132);
static u32 testFields131And132_0211AAA0(FlagBytes0211AAA0* self)
{
    PAINTSPLASH_FUNC(0x0211AAA0, u32, self);
    if (self->mField0x132.get() == 0) { return 1; }
    if (self->mField0x131.get() == 0) { self->mField0x132 = 0; return 1; }
    return 0;
}
VERIFY(0x0211AAA0, testFields131And132_0211AAA0);
