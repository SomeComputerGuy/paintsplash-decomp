#include "paintsplash.h"

struct NotifyTarget0249823C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget0249823C, mField0x14, 0x14);

struct ChainHolder0249823C {
    u8 _pad0x7C[0x7C];
    gptr<struct ChainObject0249823C> mField0x7C;
};

PAINTSPLASH_OFFSET(ChainHolder0249823C, mField0x7C, 0x7C);

static u32 call2C6F8OnObject7C_0249823C()
{
    PAINTSPLASH_FUNC(0x0249823C, u32);
    u32 notifyResult = (gabi::call<void>(0x0212C6F8u, gabi::at<ChainHolder0249823C>(gabi::load<u32>(0x100B5F40u))->mField0x7C.get()), gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    return (gabi::at<NotifyTarget0249823C>(notifyResult)->mField0x14 = 1u, notifyResult);
}

VERIFY(0x0249823C, call2C6F8OnObject7C_0249823C);
