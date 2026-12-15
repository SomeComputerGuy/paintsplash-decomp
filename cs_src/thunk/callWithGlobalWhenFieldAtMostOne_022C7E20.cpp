#include "paintsplash.h"

struct Obj022C7E20 {
    u8 _pad0xA50[0xA50];
    be<u32> mField0xA50;
};

PAINTSPLASH_OFFSET(Obj022C7E20, mField0xA50, 0xA50);

static u32 callWithGlobalWhenFieldAtMostOne_022C7E20(u32 unusedArgumentR3, Obj022C7E20* self)
{
    PAINTSPLASH_FUNC(0x022C7E20, u32, unusedArgumentR3, self);
    if (self->mField0xA50 > 1u) return unusedArgumentR3;
    u32 global = *gabi::at<be<u32>>(0x100B4EF4u);
    return gabi::call<u32>(0x022C120C, global, 2u, self, 0u);
}

VERIFY(0x022C7E20, callWithGlobalWhenFieldAtMostOne_022C7E20);
