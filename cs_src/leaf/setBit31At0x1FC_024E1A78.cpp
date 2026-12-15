#include "paintsplash.h"

struct Derived024E1A78 {
    u8 _pad0x0[0x1FC];
    be<u32> mWord0x1FC;
};

PAINTSPLASH_OFFSET(Derived024E1A78, mWord0x1FC, 0x1FC);

struct Opaque024E1A78 { u8 _opaque; };

struct GlobalMark024E1A78 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark024E1A78, mValue0x14, 0x14);

struct Local024E1A78 {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
    be<u32> mWord0x0C;
};

static u32 setBit31At0x1FC_024E1A78(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x024E1A78, u32, self, arg);
    Opaque024E1A78* derivedFirst = gabi::call<Opaque024E1A78*>(0x021348B0, gabi::call<Opaque024E1A78*>(0x02414A40, self));
    GlobalMark024E1A78* globalResult = gabi::call<GlobalMark024E1A78*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    gabi::Local<Local024E1A78> local;
    gabi::call<u32>(0x021AE9C0, derivedFirst, local.get(), arg, globalResult);
    Derived024E1A78* derived = gabi::call<Derived024E1A78*>(0x021349C0, gabi::call<Opaque024E1A78*>(0x02414A40, local.get()));
    derived->mWord0x1FC |= 0x80000000u;
    GlobalMark024E1A78* mark = gabi::call<GlobalMark024E1A78*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    mark->mValue0x14 = 1u;
    return gabi::ea(mark);
}

VERIFY(0x024E1A78, setBit31At0x1FC_024E1A78);
