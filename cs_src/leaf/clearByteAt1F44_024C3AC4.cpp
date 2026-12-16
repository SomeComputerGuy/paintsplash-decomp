#include "paintsplash.h"

struct NotifyTarget024C3AC4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget024C3AC4, mField0x14, 0x14);

struct HolderObject024C3AC4 {
    u8 _pad0x1F44[0x1F44];
    be<u8> mField0x1F44;
};

PAINTSPLASH_OFFSET(HolderObject024C3AC4, mField0x1F44, 0x1F44);

static u32 clearByteAt1F44_024C3AC4()
{
    PAINTSPLASH_FUNC(0x024C3AC4, u32);
    u32 notifyResult = (gabi::at<HolderObject024C3AC4>(gabi::load<u32>(0x100B5F44u))->mField0x1F44 = 0u, gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    return (gabi::at<NotifyTarget024C3AC4>(notifyResult)->mField0x14 = 1u, notifyResult);
}

VERIFY(0x024C3AC4, clearByteAt1F44_024C3AC4);
