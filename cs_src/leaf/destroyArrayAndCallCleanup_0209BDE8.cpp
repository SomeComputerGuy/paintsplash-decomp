#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0209BDE8);

struct SelfObject0209BDE8 {
    be<u32> mBase0x0;
    be<u32> mCount0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(SelfObject0209BDE8, mCount0x4, 0x4);
PAINTSPLASH_OFFSET(SelfObject0209BDE8, mField0x8, 0x8);

static void destroyArrayAndCallCleanup_0209BDE8(SelfObject0209BDE8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0209BDE8, void, self, argument);
    if (!self) return;
    if ((s32)self->mBase0x0.get() != 0) {
        s32 count = (s32)self->mCount0x4.get(); self->mCount0x4 = 0u; u32 base = self->mBase0x0.get();
        if (count != 0) {
            u32 offset = 0u;
            for (;;) {
                u32 address = base + offset;
                if (address != 0) {
                    gabi::call<void>(0x020A66F8, address, 2u);
                    base = self->mBase0x0.get();
                }
                count = count - 1; offset = offset + 0x20u;
                if (count == 0) break;
            }
        }
        if (base != gabi::ea(self) + 0xCu) {
            u32 function = gabi::load<u32>(0x100B3338u);
            gabi::call_ptr<void>(function, base);
        }
    }
    self->mBase0x0 = 0u; self->mField0x8 = 0u;
    if ((argument & 1u) != 0) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0209BDE8, destroyArrayAndCallCleanup_0209BDE8);
