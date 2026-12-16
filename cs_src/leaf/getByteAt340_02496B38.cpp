#include "paintsplash.h"

struct NotifyTarget02496B38 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget02496B38, mField0x14, 0x14);

struct ChainHolder02496B38 {
    u8 _pad0x7C[0x7C];
    gptr<struct ChainObject02496B38> mField0x7C;
};

struct ChainObject02496B38 {
    u8 _pad0x340[0x340];
    be<u8> mField0x340;
};

PAINTSPLASH_OFFSET(ChainHolder02496B38, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(ChainObject02496B38, mField0x340, 0x340);

static u32 getByteAt340_02496B38()
{
    PAINTSPLASH_FUNC(0x02496B38, u32);
    u32 notifyResult = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    return (gabi::at<NotifyTarget02496B38>(notifyResult)->mField0x14 = 1u, (u32)gabi::at<ChainHolder02496B38>(gabi::load<u32>(0x100B5F40u))->mField0x7C->mField0x340.get());
}

VERIFY(0x02496B38, getByteAt340_02496B38);
