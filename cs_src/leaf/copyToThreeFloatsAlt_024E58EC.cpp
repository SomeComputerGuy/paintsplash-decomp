#include "paintsplash.h"

struct GlobalMark024E58EC {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark024E58EC, mValue0x14, 0x14);

struct Opaque024E58EC { u8 _opaque; };

struct Local024E58EC {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
    be<u32> mWord0x0C;
};

static u32 copyToThreeFloatsAlt_024E58EC(u32 self, u32 arg4, u32 arg5, u32 arg6, u32 arg7)
{
    PAINTSPLASH_FUNC(0x024E58EC, u32, self, arg4, arg5, arg6, arg7);
    Opaque024E58EC* derivedFirst = gabi::call<Opaque024E58EC*>(0x021348B0, gabi::call<Opaque024E58EC*>(0x02414A40, self));
    GlobalMark024E58EC* globalResult = gabi::call<GlobalMark024E58EC*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    gabi::Local<Local024E58EC> local;
    gabi::call<u32>(0x021AE9C0, derivedFirst, local.get(), arg4, globalResult);
    Opaque024E58EC* derived = gabi::call<Opaque024E58EC*>(0x021349C0, gabi::call<Opaque024E58EC*>(0x02414A40, local.get()));
    gabi::call<u32>(0x021BFAF0, derived, arg5, arg6, arg7);
    GlobalMark024E58EC* mark = gabi::call<GlobalMark024E58EC*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    mark->mValue0x14 = 1u;
    return gabi::ea(mark);
}

VERIFY(0x024E58EC, copyToThreeFloatsAlt_024E58EC);
