#include "paintsplash.h"
#include "g_globals.h"

struct Ctx024C0EC0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Ctx024C0EC0, mField0x14, 0x14);

static void forwardFloatsAndMark_024C0EC0(u32 arg, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x024C0EC0, void, arg, first, second);
    u32 middle = gabi::call<u32>(0x0211E564, arg);
    gabi::call<void>(0x025A4368, middle, first, second);
    Ctx024C0EC0* ctx = gabi::call<Ctx024C0EC0*>(0x0211CF98, g_100B5F3C.get());
    ctx->mField0x14 = 1;
}

VERIFY(0x024C0EC0, forwardFloatsAndMark_024C0EC0);
