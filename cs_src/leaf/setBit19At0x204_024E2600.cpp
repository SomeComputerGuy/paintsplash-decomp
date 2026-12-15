#include "paintsplash.h"

struct Derived024E2600 {
    u8 _pad0x0[0x204];
    be<u32> mWord0x204;
};

PAINTSPLASH_OFFSET(Derived024E2600, mWord0x204, 0x204);

struct Opaque024E2600 { u8 _opaque; };

struct GlobalMark024E2600 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark024E2600, mValue0x14, 0x14);

struct Local024E2600 {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
    be<u32> mWord0x0C;
};

static u32 setBit19At0x204_024E2600(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x024E2600, u32, self, arg);
    Opaque024E2600* derivedFirst = gabi::call<Opaque024E2600*>(0x021348B0, gabi::call<Opaque024E2600*>(0x02414A40, self));
    GlobalMark024E2600* globalResult = gabi::call<GlobalMark024E2600*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    gabi::Local<Local024E2600> local;
    gabi::call<u32>(0x021AE9C0, derivedFirst, local.get(), arg, globalResult);
    Derived024E2600* derived = gabi::call<Derived024E2600*>(0x021349C0, gabi::call<Opaque024E2600*>(0x02414A40, local.get()));
    derived->mWord0x204 |= 0x00080000u;
    GlobalMark024E2600* mark = gabi::call<GlobalMark024E2600*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    mark->mValue0x14 = 1u;
    return gabi::ea(mark);
}

VERIFY(0x024E2600, setBit19At0x204_024E2600);
