#include "paintsplash.h"

struct Self0215D1BC { u8 _pad0xA14[0xA14]; be<u32> mField0xA14; };
PAINTSPLASH_OFFSET(Self0215D1BC, mField0xA14, 0xA14);

static void callAndClearField0215D1BC(Self0215D1BC* self)
{
    PAINTSPLASH_FUNC(0x0215D1BC, void, self);
    gabi::call<void>(0x0215DA94, self);
    self->mField0xA14 = 0;
}

VERIFY(0x0215D1BC, callAndClearField0215D1BC);
