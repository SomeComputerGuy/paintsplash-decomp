#include "paintsplash.h"

struct Holder023E17C4 {
    u8 _pad0x48B8C4[0x48B8C4];
    be<u32> mField0x48B8C4;
};

PAINTSPLASH_OFFSET(Holder023E17C4, mField0x48B8C4, 0x48B8C4);

static u32 call023CA14CWithField0x48B8C4AndZero_023E17C4(Holder023E17C4* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x023E17C4, u32, self, arg4);
    return gabi::call<u32>(0x023CA14C, self->mField0x48B8C4.get(), arg4, 0u);
}

VERIFY(0x023E17C4, call023CA14CWithField0x48B8C4AndZero_023E17C4);
