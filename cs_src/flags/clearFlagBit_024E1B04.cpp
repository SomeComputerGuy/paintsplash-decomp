#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Input024E1B04);
PAINTSPLASH_OPAQUE(First024E1B04);
PAINTSPLASH_OPAQUE(Mid024E1B04);

struct Global024E1B04 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Local024E1B04 {
    u8 _pad0x10[0x10];
};

struct Target024E1B04 {
    u8 _pad0x1F8[0x1F8];
    be<u32> mField0x1F8;
    be<u32> mField0x1FC;
};

PAINTSPLASH_OFFSET(Target024E1B04, mField0x1F8, 0x1F8);
PAINTSPLASH_OFFSET(Target024E1B04, mField0x1FC, 0x1FC);
PAINTSPLASH_OFFSET(Global024E1B04, mField0x14, 0x14);

static void clearFlagBit_024E1B04(Input024E1B04* input, u32 arg)
{
    PAINTSPLASH_FUNC(0x024E1B04, void, input, arg);
    Mid024E1B04* mid = gabi::call<Mid024E1B04*>(0x021348B0, gabi::call<First024E1B04*>(0x02414A40, input));
    Global024E1B04* global = gabi::call<Global024E1B04*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::FrameLocal<Local024E1B04> local(sizeof(u64));
    gabi::call<void>(0x021AE9C0, mid, local.get(), arg, global);
    Target024E1B04* target = gabi::call<Target024E1B04*>(0x021349C0, gabi::call<First024E1B04*>(0x02414A40, local.get()));
    target->mField0x1F8 = target->mField0x1F8 & 0xFFFFFFFFu, target->mField0x1FC = target->mField0x1FC & 0x7FFFFFFFu, gabi::call<Global024E1B04*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = 1;
}

VERIFY(0x024E1B04, clearFlagBit_024E1B04);
