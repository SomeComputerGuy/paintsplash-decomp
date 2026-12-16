#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Input024E1B9C);
PAINTSPLASH_OPAQUE(First024E1B9C);
PAINTSPLASH_OPAQUE(Mid024E1B9C);

struct Global024E1B9C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Local024E1B9C {
    u8 _pad0x10[0x10];
};

struct Target024E1B9C {
    u8 _pad0x1FC[0x1FC];
    be<u32> mField0x1FC;
};

PAINTSPLASH_OFFSET(Target024E1B9C, mField0x1FC, 0x1FC);
PAINTSPLASH_OFFSET(Global024E1B9C, mField0x14, 0x14);

static bool testFlagBit_024E1B9C(Input024E1B9C* input, u32 arg)
{
    PAINTSPLASH_FUNC(0x024E1B9C, bool, input, arg);
    Mid024E1B9C* mid = gabi::call<Mid024E1B9C*>(0x021348B0, gabi::call<First024E1B9C*>(0x02414A40, input));
    Global024E1B9C* global = gabi::call<Global024E1B9C*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::FrameLocal<Local024E1B9C> local(sizeof(u64));
    gabi::call<void>(0x021AE9C0, mid, local.get(), arg, global);
    Target024E1B9C* target = gabi::call<Target024E1B9C*>(0x021349C0, gabi::call<First024E1B9C*>(0x02414A40, local.get()));
    bool testResult = (target->mField0x1FC & 0x00800000u) != 0;
    return gabi::call<Global024E1B9C*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = 1, testResult;
}

VERIFY(0x024E1B9C, testFlagBit_024E1B9C);
