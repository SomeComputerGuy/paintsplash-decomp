#include "paintsplash.h"

struct Derived024E7800 {
    u8 _pad0x0[0x130];
    be<f32> mFloat0x130;
};

PAINTSPLASH_OFFSET(Derived024E7800, mFloat0x130, 0x130);

struct Opaque024E7800 { u8 _opaque; };

struct GlobalMark024E7800 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark024E7800, mValue0x14, 0x14);

struct Local024E7800 {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
    be<u32> mWord0x0C;
};

static u32 storeGlobalFloatAt0x130_024E7800(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x024E7800, u32, self, arg);
    Opaque024E7800* derivedFirst = gabi::call<Opaque024E7800*>(0x021348B0, gabi::call<Opaque024E7800*>(0x02414A40, self));
    GlobalMark024E7800* globalResult = gabi::call<GlobalMark024E7800*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    gabi::Local<Local024E7800> local;
    gabi::call<u32>(0x021AE9C0, derivedFirst, local.get(), arg, globalResult);
    Derived024E7800* derived = gabi::call<Derived024E7800*>(0x021349C0, gabi::call<Opaque024E7800*>(0x02414A40, local.get()));
    derived->mFloat0x130 = gabi::load<f32>(0x1006108Cu);
    GlobalMark024E7800* mark = gabi::call<GlobalMark024E7800*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    mark->mValue0x14 = 1u;
    return gabi::ea(mark);
}

VERIFY(0x024E7800, storeGlobalFloatAt0x130_024E7800);
