#include "paintsplash.h"
#include "g_globals.h"

struct Ctx_0247B424 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Ctx_0247B424, mField0x14, 0x14);

static void callGlobalFloatField0247B424()
{
    PAINTSPLASH_FUNC(0x0247B424, void);
    u32 object = gabi::call<u32>(0x02216C0C, 0x1004EEACu);
    gabi::call<void>(0x025A242C, gabi::load<f32>(object + 4u));
    Ctx_0247B424* ctx = gabi::call<Ctx_0247B424*>(0x0211CF98, g_100B5F3C.get());
    ctx->mField0x14 = 1u;

}

VERIFY(0x0247B424, callGlobalFloatField0247B424);
