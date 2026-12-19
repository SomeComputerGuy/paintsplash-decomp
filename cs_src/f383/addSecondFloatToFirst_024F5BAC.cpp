#include "paintsplash.h"
#include "g_globals.h"

struct Target024F5BAC {
    be<f32> mField0x0;
};

struct Flag024F5BAC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flag024F5BAC, mField0x14, 0x14);

static void addSecondFloatToFirst_024F5BAC(u32 argR3, u32 argR4, Target024F5BAC* target, u32 argR6, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x024F5BAC, void, argR3, argR4, target, argR6, first, second, third);
    u32 chained = gabi::call<u32>(0x02414A40, argR3); u32 resolved = gabi::call<u32>(0x021348B0, chained); gabi::call<void>(0x02136850, resolved, argR4, argR6, first, third); target->mField0x0 = gabi::fadds_ppc(target->mField0x0.get(), second); Flag024F5BAC* flag = gabi::call<Flag024F5BAC*>(0x0211CF98, g_100B5F3C.get()); flag->mField0x14 = 1u;
}

VERIFY(0x024F5BAC, addSecondFloatToFirst_024F5BAC);
