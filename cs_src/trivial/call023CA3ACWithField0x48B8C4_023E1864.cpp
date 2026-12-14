#include "paintsplash.h"

struct Object023E1864 {
    u8 _pad0x0[0x48B8C4];
    be<u32> mField0x48B8C4;
};

PAINTSPLASH_OFFSET(Object023E1864, mField0x48B8C4, 0x48B8C4);

static u32 call023CA3ACWithField0x48B8C4_023E1864(Object023E1864* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023E1864, u32, self, flags);
    return gabi::call<u32>(0x023CA3AC, self->mField0x48B8C4.get(), flags);
}

VERIFY(0x023E1864, call023CA3ACWithField0x48B8C4_023E1864);
