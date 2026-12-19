#include "paintsplash.h"
#include "Class_020003D8.h"

static void storeExternalWord_02000184(Class_020003D8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02000184, void, self, flags);
    if (!self) return;
    u32 source = flags ? 0x100013A4u : self->mManager0x4.get(); u32 dest = self->mPeer0x8;
    gabi::store<u32>(dest + 0x24u, gabi::load<u32>(source));
    if (!flags) return;
    gabi::call<void>(0x0273F664, gabi::ea(self) + 0xCu, 0u);
    if ((flags & 1u) == 0) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02000184, storeExternalWord_02000184);
