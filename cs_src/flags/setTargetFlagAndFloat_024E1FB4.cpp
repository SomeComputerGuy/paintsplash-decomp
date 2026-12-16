#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Input024E1FB4);
PAINTSPLASH_OPAQUE(First024E1FB4);
PAINTSPLASH_OPAQUE(Mid024E1FB4);

struct Global024E1FB4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Local024E1FB4 {
    u8 _pad0x10[0x10];
};

struct Target024E1FB4 {
    u8 _pad0x120[0x120];
    be<u32> mField0x120;
    u8 _pad0x12C[0x12C - 0x124];
    be<f32> mField0x12C;
};

PAINTSPLASH_OFFSET(Target024E1FB4, mField0x120, 0x120);
PAINTSPLASH_OFFSET(Target024E1FB4, mField0x12C, 0x12C);
PAINTSPLASH_OFFSET(Global024E1FB4, mField0x14, 0x14);

static void setTargetFlagAndFloat_024E1FB4(Input024E1FB4* input, u32 arg)
{
    PAINTSPLASH_FUNC(0x024E1FB4, void, input, arg);
    Mid024E1FB4* mid = gabi::call<Mid024E1FB4*>(0x021348B0, gabi::call<First024E1FB4*>(0x02414A40, input));
    Global024E1FB4* global = gabi::call<Global024E1FB4*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::FrameLocal<Local024E1FB4> local(sizeof(u64));
    gabi::call<void>(0x021AE9C0, mid, local.get(), arg, global);
    Target024E1FB4* target = gabi::call<Target024E1FB4*>(0x021349C0, gabi::call<First024E1FB4*>(0x02414A40, local.get()));
    u32 flags = target->mField0x120;
    target->mField0x120 = flags | 2u, target->mField0x12C = gabi::f32_from_fpr(gabi::fpr_from(gabi::load<f32>(0x10061084u))), gabi::call<Global024E1FB4*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = 1;
}

VERIFY(0x024E1FB4, setTargetFlagAndFloat_024E1FB4);
