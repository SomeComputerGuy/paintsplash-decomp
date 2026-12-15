#include "paintsplash.h"

struct Target022ED9FC {
    u8 _pad0x134[0x134];
    be<u32> mField0x134;
};

PAINTSPLASH_OFFSET(Target022ED9FC, mField0x134, 0x134);

static u32 dispatchAfterCheck_022ED9FC(u32 self, u32 argument, u32 otherArgument)
{
    PAINTSPLASH_FUNC(0x022ED9FC, u32, self, argument, otherArgument);
    u32 probe = gabi::call<u32>(0x021EF9A8, argument, otherArgument);
    if (probe == 0) {
        return probe;
    }
    return gabi::call<u32>(0x022EB088, self, gabi::at<Target022ED9FC>(probe)->mField0x134.get());
}

VERIFY(0x022ED9FC, dispatchAfterCheck_022ED9FC);
