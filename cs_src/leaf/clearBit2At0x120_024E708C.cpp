#include "paintsplash.h"

struct Derived024E708C {
    u8 _pad0x0[0x120];
    be<u32> mWord0x120;
};

PAINTSPLASH_OFFSET(Derived024E708C, mWord0x120, 0x120);

struct Opaque024E708C { u8 _opaque; };

struct GlobalMark024E708C {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark024E708C, mValue0x14, 0x14);

struct Local024E708C {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
    be<u32> mWord0x0C;
};

static u32 clearBit2At0x120_024E708C(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x024E708C, u32, self, arg);
    Opaque024E708C* derivedFirst = gabi::call<Opaque024E708C*>(0x021348B0, gabi::call<Opaque024E708C*>(0x02414A40, self));
    GlobalMark024E708C* globalResult = gabi::call<GlobalMark024E708C*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    gabi::Local<Local024E708C> local;
    gabi::call<u32>(0x021AE9C0, derivedFirst, local.get(), arg, globalResult);
    Derived024E708C* derived = gabi::call<Derived024E708C*>(0x021349C0, gabi::call<Opaque024E708C*>(0x02414A40, local.get()));
    derived->mWord0x120 &= 0xFFFFFFFBu;
    GlobalMark024E708C* mark = gabi::call<GlobalMark024E708C*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    mark->mValue0x14 = 1u;
    return gabi::ea(mark);
}

VERIFY(0x024E708C, clearBit2At0x120_024E708C);
