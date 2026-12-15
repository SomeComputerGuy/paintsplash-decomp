#include "paintsplash.h"

struct OnceGuard022601E0 {
    u8 _pad0x55C[0x55C];
    be<u32> mTarget022601E0;
    u8 _pad0x568[0x568 - 0x560];
    be<u32> mDone022601E0;
};

PAINTSPLASH_OFFSET(OnceGuard022601E0, mTarget022601E0, 0x55C);
PAINTSPLASH_OFFSET(OnceGuard022601E0, mDone022601E0, 0x568);

static u32 initOnce022601E0(OnceGuard022601E0* self)
{
    PAINTSPLASH_FUNC(0x022601E0, u32, self);
    if (self->mDone022601E0.get() == 0u) {
        u32 target = self->mTarget022601E0.get();
        u32 inner = gabi::load<u32>(target + 0x28u);
        u32 fn = gabi::load<u32>(inner + 0x24u);
        gabi::call_ptr<void>(fn, target, self); self->mDone022601E0 = 1u;
    }
    return self->mTarget022601E0.get();
}

VERIFY(0x022601E0, initOnce022601E0);
