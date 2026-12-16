#include "paintsplash.h"

struct NotifyTarget02492BE8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget02492BE8, mField0x14, 0x14);

struct ChainHolder02492BE8 {
    u8 _pad0x88[0x88];
    gptr<struct ChainObject02492BE8> mField0x88;
};

struct ChainObject02492BE8 {
    u8 _pad0x130C[0x130C];
    be<u32> mField0x130C;
};

PAINTSPLASH_OFFSET(ChainHolder02492BE8, mField0x88, 0x88);
PAINTSPLASH_OFFSET(ChainObject02492BE8, mField0x130C, 0x130C);

static u32 storeValueAt130C_02492BE8(u32 value)
{
    PAINTSPLASH_FUNC(0x02492BE8, u32, value);
    u32 notifyResult = (gabi::at<ChainHolder02492BE8>(gabi::load<u32>(0x100B5F40u))->mField0x88->mField0x130C = value, gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    return (gabi::at<NotifyTarget02492BE8>(notifyResult)->mField0x14 = 1u, notifyResult);
}

VERIFY(0x02492BE8, storeValueAt130C_02492BE8);
