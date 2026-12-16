#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Input024E204C);
PAINTSPLASH_OPAQUE(First024E204C);
PAINTSPLASH_OPAQUE(Mid024E204C);

struct Global024E204C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Local024E204C {
    u8 _pad0x10[0x10];
};

struct Target024E204C {
    u8 _pad0x2C20[0x2C20];
    be<u32> mField0x2C20;
};

PAINTSPLASH_OFFSET(Target024E204C, mField0x2C20, 0x2C20);
PAINTSPLASH_OFFSET(Global024E204C, mField0x14, 0x14);

static void orTargetFlags_024E204C(Input024E204C* input, u32 arg, u32 flags)
{
    PAINTSPLASH_FUNC(0x024E204C, void, input, arg, flags);
    Mid024E204C* mid = gabi::call<Mid024E204C*>(0x021348B0, gabi::call<First024E204C*>(0x02414A40, input));
    Global024E204C* global = gabi::call<Global024E204C*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::FrameLocal<Local024E204C> local(sizeof(u64));
    gabi::call<void>(0x021AE9C0, mid, local.get(), arg, global);
    Target024E204C* target = gabi::call<Target024E204C*>(0x021349C0, gabi::call<First024E204C*>(0x02414A40, local.get()));
    target->mField0x2C20 = target->mField0x2C20 | flags, gabi::call<Global024E204C*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = 1;
}

VERIFY(0x024E204C, orTargetFlags_024E204C);
