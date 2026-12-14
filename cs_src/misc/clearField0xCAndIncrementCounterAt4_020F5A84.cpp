#include "paintsplash.h"

struct Object020F5A84 {
    u8 _pad0xC[0xC];
    be<u8> mField0xC;
};

PAINTSPLASH_OFFSET(Object020F5A84, mField0xC, 0xC);

static void clearField0xCAndIncrementCounterAt4_020F5A84(Object020F5A84* self)
{
    PAINTSPLASH_FUNC(0x020F5A84, void, self);
    self->mField0xC = 0;
    gabi::call<void>(0x020274A0, reinterpret_cast<u8*>(self) + 4u);
}

VERIFY(0x020F5A84, clearField0xCAndIncrementCounterAt4_020F5A84);
