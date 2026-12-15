#include "paintsplash.h"
struct Vtable0244A8A4 {
    u8 _pad0x34[0x34];
    gfn mSlot0x34;
};
struct Sub0244A8A4 {
    u8 _pad0x2B4[0x2B4];
    gptr<Vtable0244A8A4> mPtr0x2B4;
};
struct Object0244A8A4 {
    be<u32> mField0x0;
    gptr<Sub0244A8A4> mPtr0x4;
    be<u32> mField0x8;
};
PAINTSPLASH_OFFSET(Vtable0244A8A4, mSlot0x34, 0x34);
PAINTSPLASH_OFFSET(Sub0244A8A4, mPtr0x2B4, 0x2B4);
PAINTSPLASH_OFFSET(Object0244A8A4, mField0x0, 0);
PAINTSPLASH_OFFSET(Object0244A8A4, mPtr0x4, 4);
PAINTSPLASH_OFFSET(Object0244A8A4, mField0x8, 8);
static void replaceResourceAndTeardown_0244A8A4(Object0244A8A4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0244A8A4, void, self, flags); if (!self) return; u32 previous = self->mField0x8; self->mField0x0 = 0x100489B4u; if (previous != 0u) gabi::call<void>(0x02377884, previous); Sub0244A8A4* sub = self->mPtr0x4.get();
    if (sub) {
        u32 function = sub->mPtr0x2B4->mSlot0x34.get();
        gabi::call_ptr<void>(function, sub);
    }
    if ((flags & 1u) == 0u) return; gabi::call<void>(0x0241406C, self);
}
VERIFY(0x0244A8A4, replaceResourceAndTeardown_0244A8A4);