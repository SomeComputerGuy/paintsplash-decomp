#include "paintsplash.h"

struct SubObjectHolder {
    u8 _pad0x310[0x310];
    be<u32> mField0x310;
};

PAINTSPLASH_OFFSET(SubObjectHolder, mField0x310, 0x310);

static void refreshSubObject_0240FE78(SubObjectHolder* self)
{
    PAINTSPLASH_FUNC(0x0240FE78, void, self);
    if (gabi::call<u32>(0x0240A584, self) != 0) {
        gabi::call<void>(0x0226BF60, self->mField0x310.get());
        gabi::call<void>(0x0240A610, self);
    }
}

VERIFY(0x0240FE78, refreshSubObject_0240FE78);
