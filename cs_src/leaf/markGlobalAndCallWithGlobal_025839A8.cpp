#include "paintsplash.h"

struct GlobalMark025839A8 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};

PAINTSPLASH_OFFSET(GlobalMark025839A8, mValue0x14, 0x14);

static u32 markGlobalAndCallWithGlobal_025839A8(u32 self)
{
    PAINTSPLASH_FUNC(0x025839A8, u32, self);
    u32 g = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<GlobalMark025839A8>(g)->mValue0x14 = 1u;
    return gabi::call<u32>(0x025E5484, self, gabi::load<u32>(0x100B5F7Cu));
}

VERIFY(0x025839A8, markGlobalAndCallWithGlobal_025839A8);
