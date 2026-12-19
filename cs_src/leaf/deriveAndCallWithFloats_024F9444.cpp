#include "paintsplash.h"
#include "g_globals.h"

struct GlobalMark024F9444 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark024F9444, mValue0x14, 0x14);

struct Opaque024F9444 { u8 _opaque; };

static u32 deriveAndCallWithFloats_024F9444(u32 self, u32 arg, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x024F9444, u32, self, arg, first, second);
    Opaque024F9444* derived = gabi::call<Opaque024F9444*>(0x021348B0, gabi::call<Opaque024F9444*>(0x02414A40, self));
    Opaque024F9444* shifted = gabi::call<Opaque024F9444*>(0x021B5718, derived);
    gabi::call<u32>(0x0213B4E0, shifted, arg, first, second);
    GlobalMark024F9444* mark = gabi::call<GlobalMark024F9444*>(0x0211CF98, (u32)g_100B5F3C.get());
    mark->mValue0x14 = 1u;
    return gabi::ea(mark);
}

VERIFY(0x024F9444, deriveAndCallWithFloats_024F9444);
