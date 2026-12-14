#include "paintsplash.h"

struct Holder023E17D4 {
    u8 _pad0x48B8C4[0x48B8C4];
    be<u32> mField0x48B8C4;
};

PAINTSPLASH_OFFSET(Holder023E17D4, mField0x48B8C4, 0x48B8C4);

static u32 call023CA14CWithField0x48B8C4AndOne_023E17D4(Holder023E17D4* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x023E17D4, u32, self, arg4);
    return gabi::call<u32>(0x023CA14C, self->mField0x48B8C4.get(), arg4, 1u);
}

VERIFY(0x023E17D4, call023CA14CWithField0x48B8C4AndOne_023E17D4);
