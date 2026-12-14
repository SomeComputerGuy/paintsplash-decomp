#include "paintsplash.h"

struct Holder02672DD8 {
    u8 _pad0xAC[0xAC];
    be<u8> mField0xAC;
};

PAINTSPLASH_OFFSET(Holder02672DD8, mField0xAC, 0xAC);

static Holder02672DD8* clearField0xACAndForwardTo02671F98_02672DD8(Holder02672DD8* self)
{
    PAINTSPLASH_FUNC(0x02672DD8, Holder02672DD8*, self);
    self->mField0xAC = 0;
    return gabi::call<Holder02672DD8*>(0x02671F98, self, 1u);
}

VERIFY(0x02672DD8, clearField0xACAndForwardTo02671F98_02672DD8);
