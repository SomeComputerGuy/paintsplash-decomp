#include "paintsplash.h"

struct Derived024E2724 {
    u8 _pad0x0[0x120];
    be<u32> mWord0x120;
};

PAINTSPLASH_OFFSET(Derived024E2724, mWord0x120, 0x120);

struct Opaque024E2724 { u8 _opaque; };

struct GlobalMark024E2724 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark024E2724, mValue0x14, 0x14);

struct Local024E2724 {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
    be<u32> mWord0x0C;
};

static u32 setBit9At0x120_024E2724(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x024E2724, u32, self, arg);
    Opaque024E2724* derivedFirst = gabi::call<Opaque024E2724*>(0x021348B0, gabi::call<Opaque024E2724*>(0x02414A40, self));
    GlobalMark024E2724* globalResult = gabi::call<GlobalMark024E2724*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    gabi::Local<Local024E2724> local;
    gabi::call<u32>(0x021AE9C0, derivedFirst, local.get(), arg, globalResult);
    Derived024E2724* derived = gabi::call<Derived024E2724*>(0x021349C0, gabi::call<Opaque024E2724*>(0x02414A40, local.get()));
    derived->mWord0x120 |= 0x0200u;
    GlobalMark024E2724* mark = gabi::call<GlobalMark024E2724*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    mark->mValue0x14 = 1u;
    return gabi::ea(mark);
}

VERIFY(0x024E2724, setBit9At0x120_024E2724);
