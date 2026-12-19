#include "paintsplash.h"
#include "g_globals.h"

struct Ctx0247A918 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Ctx0247A918, mField0x14, 0x14);

static void forwardFloatsAndMark_0247A918(u32 arg, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x0247A918, void, arg, first, second);
    u32 middle = gabi::call<u32>(0x0211E564, arg);
    gabi::call<void>(0x025A2EAC, middle, first, second);
    Ctx0247A918* ctx = gabi::call<Ctx0247A918*>(0x0211CF98, g_100B5F3C.get());
    ctx->mField0x14 = 1;
}

VERIFY(0x0247A918, forwardFloatsAndMark_0247A918);
