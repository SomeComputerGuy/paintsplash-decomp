#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Input024E0B30);
PAINTSPLASH_OPAQUE(First024E0B30);
PAINTSPLASH_OPAQUE(Mid024E0B30);

struct Global024E0B30 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Local024E0B30 {
    u8 _pad0x10[0x10];
};

struct Target024E0B30 {
    u8 _pad0x200[0x200];
    be<u32> mField0x200;
    be<u32> mField0x204;
};

PAINTSPLASH_OFFSET(Target024E0B30, mField0x200, 0x200);
PAINTSPLASH_OFFSET(Target024E0B30, mField0x204, 0x204);
PAINTSPLASH_OFFSET(Global024E0B30, mField0x14, 0x14);

static void clearFlagBit_024E0B30(Input024E0B30* input, u32 arg)
{
    PAINTSPLASH_FUNC(0x024E0B30, void, input, arg);
    Mid024E0B30* mid = gabi::call<Mid024E0B30*>(0x021348B0, gabi::call<First024E0B30*>(0x02414A40, input));
    Global024E0B30* global = gabi::call<Global024E0B30*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::FrameLocal<Local024E0B30> local(sizeof(u64));
    gabi::call<void>(0x021AE9C0, mid, local.get(), arg, global);
    Target024E0B30* target = gabi::call<Target024E0B30*>(0x021349C0, gabi::call<First024E0B30*>(0x02414A40, local.get()));
    target->mField0x200 = target->mField0x200 & 0xFFFFFFFFu, target->mField0x204 = target->mField0x204 & 0xFFFF7FFFu, gabi::call<Global024E0B30*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = 1;
}

VERIFY(0x024E0B30, clearFlagBit_024E0B30);
