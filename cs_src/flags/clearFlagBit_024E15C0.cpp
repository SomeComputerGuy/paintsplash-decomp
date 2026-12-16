#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Input024E15C0);
PAINTSPLASH_OPAQUE(First024E15C0);
PAINTSPLASH_OPAQUE(Mid024E15C0);

struct Global024E15C0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Local024E15C0 {
    u8 _pad0x10[0x10];
};

struct Target024E15C0 {
    u8 _pad0x200[0x200];
    be<u32> mField0x200;
    be<u32> mField0x204;
};

PAINTSPLASH_OFFSET(Target024E15C0, mField0x200, 0x200);
PAINTSPLASH_OFFSET(Target024E15C0, mField0x204, 0x204);
PAINTSPLASH_OFFSET(Global024E15C0, mField0x14, 0x14);

static void clearFlagBit_024E15C0(Input024E15C0* input, u32 arg)
{
    PAINTSPLASH_FUNC(0x024E15C0, void, input, arg);
    Mid024E15C0* mid = gabi::call<Mid024E15C0*>(0x021348B0, gabi::call<First024E15C0*>(0x02414A40, input));
    Global024E15C0* global = gabi::call<Global024E15C0*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::FrameLocal<Local024E15C0> local(sizeof(u64));
    gabi::call<void>(0x021AE9C0, mid, local.get(), arg, global);
    Target024E15C0* target = gabi::call<Target024E15C0*>(0x021349C0, gabi::call<First024E15C0*>(0x02414A40, local.get()));
    target->mField0x200 = target->mField0x200 & 0xFFFFFFFFu, target->mField0x204 = target->mField0x204 & 0xFFFFDFFFu, gabi::call<Global024E15C0*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = 1;
}

VERIFY(0x024E15C0, clearFlagBit_024E15C0);
