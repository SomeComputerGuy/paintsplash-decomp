#include "paintsplash.h"

struct ResourceMgr026737DC {
    u8 _pad0x0[0x8];
    be<u32> mFallbackFactory0x8;
};

PAINTSPLASH_OFFSET(ResourceMgr026737DC, mFallbackFactory0x8, 0x8);

static void destroyResourceMgr_026737DC(ResourceMgr026737DC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026737DC, void, self, flags);
    if (!self) return;
    u32 factory = self->mFallbackFactory0x8.get();
    if (factory) {
        u32 vtable = *gabi::at<be<u32>>(factory);
        u32 destroy = *gabi::at<be<u32>>(vtable + 0xCu);
        gabi::call_ptr<void>(destroy, factory, 3u);
        self->mFallbackFactory0x8 = 0u;
    }
    if (flags & 1u) gabi::call<void>(0x0241406Cu, gabi::ea(self));
}

VERIFY(0x026737DC, destroyResourceMgr_026737DC);
