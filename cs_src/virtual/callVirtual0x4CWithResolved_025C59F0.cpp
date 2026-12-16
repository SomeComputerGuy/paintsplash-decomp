#include "paintsplash.h"

struct Ctx025C59F0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

static void callVirtual0x4CWithResolved_025C59F0(u32 unusedArgR3, Ctx025C59F0* ctx, u32 other, f32 value)
{
    PAINTSPLASH_FUNC(0x025C59F0, void, unusedArgR3, ctx, other, value);
    if ((ctx->mField0x0 | ctx->mField0x4) == 0) {
        return;
    }
    if (gabi::call<u32>(0x02414A40, ctx) == 0) {
        return;
    }
    u32 resolved = gabi::call<u32>(0x02414A40, ctx);
    u32 holder = gabi::load<u32>(resolved + 0xCu);
    u32 argument = gabi::call<u32>(0x02414A40, other);
    u32 fn = gabi::load<u32>(holder + 0x4Cu);
    gabi::call_ptr<void>(fn, resolved, argument, value);
}

VERIFY(0x025C59F0, callVirtual0x4CWithResolved_025C59F0);
