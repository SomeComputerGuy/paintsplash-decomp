#include "paintsplash.h"

struct Object022DCEB8 {
    u8 _pad0x04[0x04];
    be<u32> mField0x04;
    u8 _pad0x0C[4];
    be<u32> mField0x0C;
    u8 _pad0x58[0x48];
    be<u32> mField0x58;
};

PAINTSPLASH_OFFSET(Object022DCEB8, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Object022DCEB8, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Object022DCEB8, mField0x58, 0x58);

static void initObject022DCEB8(Object022DCEB8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022DCEB8, void, self, flags);
    if ((s32)gabi::ea(self) == 0) return;
    self->mField0x04 = 0x100333D8u; u32 nestedResult = gabi::call<u32>(0x022509B8, gabi::ea(&self->mField0x0C));
    gabi::call<void>(0x022D9A34, nestedResult); gabi::call<void>(0x0274616C, gabi::ea(&self->mField0x58), 4u, 0x10u, 0x02114F24u, 0u, 0u); gabi::call<void>(0x02250A70, gabi::ea(&self->mField0x0C), 2u);
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x022DCEB8, initObject022DCEB8);
