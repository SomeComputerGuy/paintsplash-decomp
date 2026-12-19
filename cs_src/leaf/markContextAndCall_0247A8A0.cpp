#include "paintsplash.h"
#include "g_globals.h"

struct Ctx_0247A8A0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Ctx_0247A8A0, mField0x14, 0x14);

static void markContextAndCall0247A8A0(u32 value)
{
    PAINTSPLASH_FUNC(0x0247A8A0, void, value);
    Ctx_0247A8A0* ctx = gabi::call<Ctx_0247A8A0*>(0x0211CF98, g_100B5F3C.get());
    ctx->mField0x14 = 1u;
    gabi::call<void>(0x025A2D70, value);

}

VERIFY(0x0247A8A0, markContextAndCall0247A8A0);
