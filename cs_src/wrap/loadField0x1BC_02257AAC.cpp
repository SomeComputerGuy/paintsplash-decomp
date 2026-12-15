#include "paintsplash.h"

struct Target02257AAC {
    u8 _pad0x1BC[0x1BC];
    be<u32> mField0x1BC;
};

struct Mid02257AAC {
    u8 _pad0x8[0x8];
    gptr<Target02257AAC> mField0x8;
};

PAINTSPLASH_OFFSET(Target02257AAC, mField0x1BC, 0x1BC);
PAINTSPLASH_OFFSET(Mid02257AAC, mField0x8, 0x8);

static u32 loadField0x1BC_02257AAC(u32 self)
{
    PAINTSPLASH_FUNC(0x02257AAC, u32, self);
    u32 first = gabi::call<u32>(0x0225A598, self);
    if (first == 0) {
        return 0;
    }
    u32 second = gabi::call<u32>(0x02379F54, gabi::at<Mid02257AAC>(first)->mField0x8.get(), 0u);
    return gabi::at<Target02257AAC>(second)->mField0x1BC;
}

VERIFY(0x02257AAC, loadField0x1BC_02257AAC);
