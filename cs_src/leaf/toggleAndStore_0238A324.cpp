#include "paintsplash.h"
struct Obj0238A324 { u8 _p0[0x14]; be<u8> m14; u8 _pa[0x3]; be<u32> m18; u8 _pb[0x4]; be<u32> m20; be<u32> m24; be<u32> m28; };
PAINTSPLASH_OFFSET(Obj0238A324, m14, 0x14);
PAINTSPLASH_OFFSET(Obj0238A324, m18, 0x18);
PAINTSPLASH_OFFSET(Obj0238A324, m20, 0x20);
PAINTSPLASH_OFFSET(Obj0238A324, m24, 0x24);
PAINTSPLASH_OFFSET(Obj0238A324, m28, 0x28);
static u32 toggleAndStore_0238A324(Obj0238A324* self)
{
    PAINTSPLASH_FUNC(0x0238A324, u32, self);
    if (self->m14.get() == 0) { return gabi::ea(self); }
    self->m18.set(self->m18.get() ^ 1u);
    u32 addr = self->m20.get() + self->m28.get() * self->m18.get();
    u32 bsw = __builtin_bswap32(self->m24.get()) + addr * 0;
    be<u32>& slotRef = (*gabi::at<be<u32>>(addr) = bsw);
    u32 arg = self->m18.get() + slotRef.get() * 0;
    self->m14.set((u8)(arg * 0));
    return gabi::call<u32>(0x0269A234, self, arg);
}
VERIFY(0x0238A324, toggleAndStore_0238A324);
