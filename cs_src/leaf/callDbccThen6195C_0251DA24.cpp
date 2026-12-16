#include "paintsplash.h"

struct NotifyTarget0251DA24 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget0251DA24, mField0x14, 0x14);

static u32 callDbccThen6195C_0251DA24(u32 value)
{
    PAINTSPLASH_FUNC(0x0251DA24, u32, value);
    u32 result = gabi::call<u32>(0x0226DBCCu, value);
    u32 notifyResult = (gabi::call<void>(0x0226195Cu, result, gabi::load<f32>(0x1006C4A0u)), gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    return (gabi::at<NotifyTarget0251DA24>(notifyResult)->mField0x14 = 1u, notifyResult);
}

VERIFY(0x0251DA24, callDbccThen6195C_0251DA24);
