#include "paintsplash.h"

struct Derived024E1E9C {
    u8 _pad0x0[0x120];
    be<u32> mWord0x120;
};

PAINTSPLASH_OFFSET(Derived024E1E9C, mWord0x120, 0x120);

struct Opaque024E1E9C { u8 _opaque; };

struct GlobalMark024E1E9C {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark024E1E9C, mValue0x14, 0x14);

struct Local024E1E9C {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
    be<u32> mWord0x0C;
};

static u32 readBit8At0x120_024E1E9C(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x024E1E9C, u32, self, arg);
    Opaque024E1E9C* derivedFirst = gabi::call<Opaque024E1E9C*>(0x021348B0, gabi::call<Opaque024E1E9C*>(0x02414A40, self));
    GlobalMark024E1E9C* globalResult = gabi::call<GlobalMark024E1E9C*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    gabi::Local<Local024E1E9C> local;
    gabi::call<u32>(0x021AE9C0, derivedFirst, local.get(), arg, globalResult);
    Derived024E1E9C* derived = gabi::call<Derived024E1E9C*>(0x021349C0, gabi::call<Opaque024E1E9C*>(0x02414A40, local.get()));
    u32 bit = (derived->mWord0x120 & 0x100u) != 0u ? 1u : 0u;
    GlobalMark024E1E9C* mark = gabi::call<GlobalMark024E1E9C*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    mark->mValue0x14 = 1u;
    return bit;
}

VERIFY(0x024E1E9C, readBit8At0x120_024E1E9C);
