#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Input024E1CCC);
PAINTSPLASH_OPAQUE(First024E1CCC);
PAINTSPLASH_OPAQUE(Mid024E1CCC);

struct Global024E1CCC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Local024E1CCC {
    u8 _pad0x10[0x10];
};

struct Target024E1CCC {
    u8 _pad0x120[0x120];
    be<u32> mField0x120;
};

PAINTSPLASH_OFFSET(Target024E1CCC, mField0x120, 0x120);
PAINTSPLASH_OFFSET(Global024E1CCC, mField0x14, 0x14);

static void orTargetFlags_024E1CCC(Input024E1CCC* input, u32 arg, u32 flags)
{
    PAINTSPLASH_FUNC(0x024E1CCC, void, input, arg, flags);
    Mid024E1CCC* mid = gabi::call<Mid024E1CCC*>(0x021348B0, gabi::call<First024E1CCC*>(0x02414A40, input));
    Global024E1CCC* global = gabi::call<Global024E1CCC*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::FrameLocal<Local024E1CCC> local(sizeof(u64));
    gabi::call<void>(0x021AE9C0, mid, local.get(), arg, global);
    Target024E1CCC* target = gabi::call<Target024E1CCC*>(0x021349C0, gabi::call<First024E1CCC*>(0x02414A40, local.get()));
    target->mField0x120 = target->mField0x120 | flags, gabi::call<Global024E1CCC*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = 1;
}

VERIFY(0x024E1CCC, orTargetFlags_024E1CCC);
