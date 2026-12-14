#include "paintsplash.h"

struct Holder023E17F0 {
    u8 _pad0x48B8C4[0x48B8C4];
    be<u32> mField0x48B8C4;
};

PAINTSPLASH_OFFSET(Holder023E17F0, mField0x48B8C4, 0x48B8C4);

static u32 call023C9804WithField0x48B8C4_023E17F0(Holder023E17F0* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x023E17F0, u32, self, arg4);
    return gabi::call<u32>(0x023C9804, self->mField0x48B8C4.get(), arg4);
}

VERIFY(0x023E17F0, call023C9804WithField0x48B8C4_023E17F0);
