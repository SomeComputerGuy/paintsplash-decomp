#include "paintsplash.h"
struct Vtable0238650C {
    u8 _pad0x24[0x24];
    gfn mSlot0x24;
};
struct Target0238650C {
    gptr<Vtable0238650C> mVtable0x0;
};
struct Object0238650C {
    be<u32> mField0x0;
    u8 _pad0x4[4];
    be<u32> mField0x8;
    be<u32> mField0xC;
    u8 _pad0x10[4];
    gptr<Target0238650C> mPtr0x14;
};
PAINTSPLASH_OFFSET(Vtable0238650C, mSlot0x24, 0x24);
PAINTSPLASH_OFFSET(Target0238650C, mVtable0x0, 0);
PAINTSPLASH_OFFSET(Object0238650C, mField0x0, 0);
PAINTSPLASH_OFFSET(Object0238650C, mField0x8, 8);
PAINTSPLASH_OFFSET(Object0238650C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object0238650C, mPtr0x14, 0x14);
static void clearFieldsAndTeardown_0238650C(Object0238650C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0238650C, void, self, flags); if (!self) return; u32 mode = self->mField0x8; self->mField0x0 = 0x1003C790u;
    if (mode != 0u) {
        Target0238650C* target = self->mPtr0x14.get(); u32 function = target->mVtable0x0->mSlot0x24.get();
        gabi::call_ptr<void>(function, target, mode);
    }
    self->mField0x8 = 0u; self->mField0xC = 0u; if ((flags & 1u) == 0u) return; gabi::call<void>(0x0241406C, self);
}
VERIFY(0x0238650C, clearFieldsAndTeardown_0238650C);