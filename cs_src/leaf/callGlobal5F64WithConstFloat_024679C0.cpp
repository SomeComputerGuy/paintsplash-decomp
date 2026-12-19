#include "paintsplash.h"
#include "g_globals.h"

struct Ctx_024679C0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Ctx_024679C0, mField0x14, 0x14);

static void callGlobal5F64WithConstFloat024679C0()
{
    PAINTSPLASH_FUNC(0x024679C0, void);
    gabi::call<void>(0x022354F0, g_100B5F64.get(), g_1004C5F0.get());
    Ctx_024679C0* ctx = gabi::call<Ctx_024679C0*>(0x0211CF98, g_100B5F3C.get());
    ctx->mField0x14 = 1u;

}

VERIFY(0x024679C0, callGlobal5F64WithConstFloat024679C0);
