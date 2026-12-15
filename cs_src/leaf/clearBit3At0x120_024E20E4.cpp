#include "paintsplash.h"

struct Derived024E20E4 {
    u8 _pad0x0[0x120];
    be<u32> mWord0x120;
};

PAINTSPLASH_OFFSET(Derived024E20E4, mWord0x120, 0x120);

struct Opaque024E20E4 { u8 _opaque; };

struct GlobalMark024E20E4 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark024E20E4, mValue0x14, 0x14);

struct Local024E20E4 {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
    be<u32> mWord0x0C;
};

static u32 clearBit3At0x120_024E20E4(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x024E20E4, u32, self, arg);
    Opaque024E20E4* derivedFirst = gabi::call<Opaque024E20E4*>(0x021348B0, gabi::call<Opaque024E20E4*>(0x02414A40, self));
    GlobalMark024E20E4* globalResult = gabi::call<GlobalMark024E20E4*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    gabi::Local<Local024E20E4> local;
    gabi::call<u32>(0x021AE9C0, derivedFirst, local.get(), arg, globalResult);
    Derived024E20E4* derived = gabi::call<Derived024E20E4*>(0x021349C0, gabi::call<Opaque024E20E4*>(0x02414A40, local.get()));
    derived->mWord0x120 &= 0xFFFFFFF7u;
    GlobalMark024E20E4* mark = gabi::call<GlobalMark024E20E4*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    mark->mValue0x14 = 1u;
    return gabi::ea(mark);
}

VERIFY(0x024E20E4, clearBit3At0x120_024E20E4);
