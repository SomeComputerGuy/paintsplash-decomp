#include "paintsplash.h"

struct Ptrs0237CACC {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Ptrs0237CACC, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Ptrs0237CACC, mField0x10, 0x10);

static u32 selectAndCall_0237CACC(Ptrs0237CACC* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x0237CACC, u32, self, flag);
    u32 target = flag == 0 ? (u32)self->mField0x10 : (u32)self->mField0xC;
    return gabi::call<u32>(0x0235A68C, target);
}

VERIFY(0x0237CACC, selectAndCall_0237CACC);
