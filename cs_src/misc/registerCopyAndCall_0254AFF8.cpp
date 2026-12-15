#include "paintsplash.h"

struct Singleton0254AFF8 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton0254AFF8, mRegistered0x14, 0x14);

static void registerCopyAndCall_0254AFF8(u32 self, u32 paramA, u32 paramB)
{
    PAINTSPLASH_FUNC(0x0254AFF8, void, self, paramA, paramB);
    Singleton0254AFF8* singleton = gabi::call<Singleton0254AFF8*>(0x0211CF98, gabi::load<u32>((0x100B5F3Cu & ~3u)));
    u32 copied = gabi::call<u32>(0x0226DBCC, self);
    gabi::call<void>(0x022C3CD8, copied, paramA, paramB);
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x0254AFF8, registerCopyAndCall_0254AFF8);
