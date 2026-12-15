#include "paintsplash.h"

struct Self0212132C { u8 _pad0x12B8[0x12B8]; be<u32> mField0x12B8; };
PAINTSPLASH_OFFSET(Self0212132C, mField0x12B8, 0x12B8);

static void callAndClearField0212132C(Self0212132C* self)
{
    PAINTSPLASH_FUNC(0x0212132C, void, self);
    gabi::call<void>(0x0211F67C, self);
    self->mField0x12B8 = 0;
}

VERIFY(0x0212132C, callAndClearField0212132C);
