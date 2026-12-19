#include "paintsplash.h"
#include "g_globals.h"

struct Self0245FE38 {
    u8 _opaque;
};

struct Local0245FE38 {
    u8 _head[8];
    be<u32> mField0x8;
    u8 _pad0xC[0xC];
};

PAINTSPLASH_OFFSET(Local0245FE38, mField0x8, 0x8);
PAINTSPLASH_SIZE(Local0245FE38, 0x18);

struct Singleton0245FE38 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton0245FE38, mField0x14, 0x14);

static void registerObjectAndCopy0245FE38(Self0245FE38* self)
{
    PAINTSPLASH_FUNC(0x0245FE38, void, self);
    gabi::FrameLocal<Local0245FE38> local(offsetof(Local0245FE38, mField0x8));
    u32 global = gabi::call<u32>(0x021FDF70);
    gabi::call<void>(0x021F0D5C, local.a, global);
    Singleton0245FE38* singleton = gabi::call<Singleton0245FE38*>(0x0211CF98, g_100B5F3C.get());
    singleton->mField0x14 = 1u;
    gabi::call<void>(0x021F0DF8, self, local.a);
}

VERIFY(0x0245FE38, registerObjectAndCopy0245FE38);
