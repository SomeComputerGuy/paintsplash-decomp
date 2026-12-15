#include "paintsplash.h"

struct Obj026D694C {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Obj026D694C, mField0x34, 0x34);

static void releaseObject_026D694C(Obj026D694C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026D694C, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->mField0x34 = 0x100AB4B0u;
    gabi::call<void>(0x0274F408, reinterpret_cast<u8*>(self) + 8, 2);
    if ((flags & 1) == 0) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026D694C, releaseObject_026D694C);
