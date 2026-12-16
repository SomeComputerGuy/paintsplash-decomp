#include "paintsplash.h"

struct Object02000200 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object02000200, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02000200, mField0x8, 0x8);

static void storeExternalWord_02000200(Object02000200* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02000200, void, self, flags);
    if (!self) return;
    u32 source = flags ? 0x100013A8u : self->mField0x0.get(); u32 dest = self->mField0x4;
    gabi::store<u32>(dest + 0x24u, gabi::load<u32>(source));
    if (!flags) return;
    gabi::call<void>(0x0273F664, gabi::ea(self) + 0x8u, 0u);
    if ((flags & 1u) == 0) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02000200, storeExternalWord_02000200);
