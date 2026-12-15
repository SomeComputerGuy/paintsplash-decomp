#include "paintsplash.h"

struct Obj02006778 {
    u8 _pad0x00[0x20];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Obj02006778, mField0x20, 0x20);

static void initObj02006778(Obj02006778* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02006778, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->mField0x20 = 0x100015FCu;
    gabi::call<void>(0x0200422C, self);
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02006778, initObj02006778);
