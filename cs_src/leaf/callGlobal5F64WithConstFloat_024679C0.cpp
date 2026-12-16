#include "paintsplash.h"

struct Ctx_024679C0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Ctx_024679C0, mField0x14, 0x14);

static void callGlobal5F64WithConstFloat024679C0()
{
    PAINTSPLASH_FUNC(0x024679C0, void);
    gabi::call<void>(0x022354F0, gabi::load<u32>(0x100B5F64u), gabi::load<f32>(0x1004C5F0u));
    Ctx_024679C0* ctx = gabi::call<Ctx_024679C0*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    ctx->mField0x14 = 1u;

}

VERIFY(0x024679C0, callGlobal5F64WithConstFloat024679C0);
