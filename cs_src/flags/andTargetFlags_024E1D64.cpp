#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Input024E1D64);
PAINTSPLASH_OPAQUE(First024E1D64);
PAINTSPLASH_OPAQUE(Mid024E1D64);

struct Global024E1D64 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Local024E1D64 {
    u8 _pad0x10[0x10];
};

struct Target024E1D64 {
    u8 _pad0x120[0x120];
    be<u32> mField0x120;
};

PAINTSPLASH_OFFSET(Target024E1D64, mField0x120, 0x120);
PAINTSPLASH_OFFSET(Global024E1D64, mField0x14, 0x14);

static void andTargetFlags_024E1D64(Input024E1D64* input, u32 arg, u32 flags)
{
    PAINTSPLASH_FUNC(0x024E1D64, void, input, arg, flags);
    Mid024E1D64* mid = gabi::call<Mid024E1D64*>(0x021348B0, gabi::call<First024E1D64*>(0x02414A40, input));
    Global024E1D64* global = gabi::call<Global024E1D64*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::FrameLocal<Local024E1D64> local(sizeof(u64));
    gabi::call<void>(0x021AE9C0, mid, local.get(), arg, global);
    Target024E1D64* target = gabi::call<Target024E1D64*>(0x021349C0, gabi::call<First024E1D64*>(0x02414A40, local.get()));
    target->mField0x120 = target->mField0x120 & ~flags, gabi::call<Global024E1D64*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = 1;
}

VERIFY(0x024E1D64, andTargetFlags_024E1D64);
