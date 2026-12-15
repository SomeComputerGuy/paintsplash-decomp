#include "paintsplash.h"

struct Singleton0254BDD8 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton0254BDD8, mRegistered0x14, 0x14);

static void registerCopyConvertAndCall_0254BDD8(u32 self, u32 param)
{
    PAINTSPLASH_FUNC(0x0254BDD8, void, self, param);
    Singleton0254BDD8* singleton = gabi::call<Singleton0254BDD8*>(0x0211CF98, gabi::load<u32>((0x100B5F3Cu & ~3u)));
    u32 copied = gabi::call<u32>(0x0226DBCC, self);
    u32 converted = gabi::call<u32>(0x0211E564, param);
    gabi::call<void>(0x022C39E0, copied, converted);
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x0254BDD8, registerCopyConvertAndCall_0254BDD8);
