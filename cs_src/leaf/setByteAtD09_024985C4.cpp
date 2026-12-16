#include "paintsplash.h"

struct NotifyTarget024985C4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget024985C4, mField0x14, 0x14);

struct ChainHolder024985C4 {
    u8 _pad0x7C[0x7C];
    gptr<struct ChainObject024985C4> mField0x7C;
};

struct ChainObject024985C4 {
    u8 _pad0xD09[0xD09];
    be<u8> mField0xD09;
};

PAINTSPLASH_OFFSET(ChainHolder024985C4, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(ChainObject024985C4, mField0xD09, 0xD09);

static u32 setByteAtD09_024985C4(u32 value)
{
    PAINTSPLASH_FUNC(0x024985C4, u32, value);
    u32 notifyResult = (gabi::at<ChainHolder024985C4>(gabi::load<u32>(0x100B5F40u))->mField0x7C->mField0xD09 = (u8)value, gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    return (gabi::at<NotifyTarget024985C4>(notifyResult)->mField0x14 = 1u, notifyResult);
}

VERIFY(0x024985C4, setByteAtD09_024985C4);
