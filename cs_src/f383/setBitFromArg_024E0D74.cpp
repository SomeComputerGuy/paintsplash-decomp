#include "paintsplash.h"

struct Resolved024E0D74 {
    u8 _pad0x200[0x200];
    be<u32> mField0x200;
    be<u32> mField0x204;
};

struct Local024E0D74 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Flag024E0D74 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Resolved024E0D74, mField0x200, 0x200);
PAINTSPLASH_OFFSET(Resolved024E0D74, mField0x204, 0x204);
PAINTSPLASH_OFFSET(Flag024E0D74, mField0x14, 0x14);

static void setBitFromArg_024E0D74(u32 argR3, u32 argR4, u32 argR5)
{
    PAINTSPLASH_FUNC(0x024E0D74, void, argR3, argR4, argR5);
    u32 chained = gabi::call<u32>(0x02414A40, argR3); u32 resolvedAddr = gabi::call<u32>(0x021348B0, chained); Flag024E0D74* flagSource = gabi::call<Flag024E0D74*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)); gabi::Local<Local024E0D74> local; gabi::call<void>(0x021AE9C0, resolvedAddr, local.get(), argR4, flagSource); u32 chainedSecond = gabi::call<u32>(0x02414A40, local.get()); Resolved024E0D74* resolved = gabi::call<Resolved024E0D74*>(0x021349C0, chainedSecond); if (argR5 != 0u) { resolved->mField0x204 |= 0x00400000u; } else { resolved->mField0x204 &= 0xFFBFFFFFu; resolved->mField0x200 = resolved->mField0x200.get(); } Flag024E0D74* flag = gabi::call<Flag024E0D74*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)); flag->mField0x14 = 1u;
}

VERIFY(0x024E0D74, setBitFromArg_024E0D74);
