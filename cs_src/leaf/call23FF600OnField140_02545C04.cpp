#include "paintsplash.h"

struct NotifyTarget02545C04 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget02545C04, mField0x14, 0x14);

struct HolderObject02545C04 {
    u8 _pad0x140[0x140];
    u8 mField0x140;
};

PAINTSPLASH_OFFSET(HolderObject02545C04, mField0x140, 0x140);

static u32 call23FF600OnField140_02545C04()
{
    PAINTSPLASH_FUNC(0x02545C04, u32);
    u32 notifyResult = (gabi::call<void>(0x023FF600u, &gabi::at<HolderObject02545C04>(gabi::load<u32>(0x100B5EE8u))->mField0x140), gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    return (gabi::at<NotifyTarget02545C04>(notifyResult)->mField0x14 = 1u, notifyResult);
}

VERIFY(0x02545C04, call23FF600OnField140_02545C04);
