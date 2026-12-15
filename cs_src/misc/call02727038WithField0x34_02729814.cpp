#include "paintsplash.h"

PAINTSPLASH_OPAQUE(TitleProc02729814);

struct TitleObject02729814 {
    u8 _pad0x34[0x34];
    gptr<TitleProc02729814> mField0x34;
};

PAINTSPLASH_OFFSET(TitleObject02729814, mField0x34, 0x34);

static u32 call02727038WithField0x34_02729814(TitleObject02729814* self, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x02729814, u32, self, arg4, arg5, arg6);
    gabi::call<void>(0x02727038, self->mField0x34.get(), arg4, arg5, arg6);
    return 0;
}

VERIFY(0x02729814, call02727038WithField0x34_02729814);
