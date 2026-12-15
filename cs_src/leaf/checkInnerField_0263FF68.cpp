#include "paintsplash.h"

struct Inner0263FF68 { u8 _pad0xA0[0xA0]; be<u32> mField0xA0; };
struct Opaque0263FF68 { u8 _opaque; };
PAINTSPLASH_OFFSET(Inner0263FF68, mField0xA0, 0xA0);

static u32 checkInnerField0263FF68(Opaque0263FF68* selfPtr)
{
    PAINTSPLASH_FUNC(0x0263FF68, u32, selfPtr);
    Inner0263FF68* inner = gabi::call<Inner0263FF68*>(0x02661918, gabi::at<Opaque0263FF68>(gabi::load<u32>(gabi::ea(selfPtr))));
    u32 word = inner->mField0xA0.get();
    u32 count = word != 0 ? (u32)__builtin_clz(word) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x0263FF68, checkInnerField0263FF68);
