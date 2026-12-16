#include "paintsplash.h"

struct NotifyTarget024943C0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget024943C0, mField0x14, 0x14);

struct ChainHolder024943C0 {
    u8 _pad0x88[0x88];
    gptr<struct ChainObject024943C0> mField0x88;
};

struct ChainObject024943C0 {
    u8 _pad0x131C[0x131C];
    be<u8> mField0x131C;
};

PAINTSPLASH_OFFSET(ChainHolder024943C0, mField0x88, 0x88);
PAINTSPLASH_OFFSET(ChainObject024943C0, mField0x131C, 0x131C);

static u32 getByteAt131C_024943C0()
{
    PAINTSPLASH_FUNC(0x024943C0, u32);
    u32 notifyResult = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    return (gabi::at<NotifyTarget024943C0>(notifyResult)->mField0x14 = 1u, (u32)gabi::at<ChainHolder024943C0>(gabi::load<u32>(0x100B5F40u))->mField0x88->mField0x131C.get());
}

VERIFY(0x024943C0, getByteAt131C_024943C0);
