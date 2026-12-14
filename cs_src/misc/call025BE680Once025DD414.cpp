#include "paintsplash.h"

struct Singleton025DD414 {
    u8 _pad0x358[0x358];
    be<u32> mField0x358;
};

PAINTSPLASH_OFFSET(Singleton025DD414, mField0x358, 0x358);

static void call025BE680Once025DD414()
{
    PAINTSPLASH_FUNC(0x025DD414, void);
    u32 flagAddress = 0x100B5EB1u;
    if (gabi::load<u8>(flagAddress) != 0u) {
        return;
    }
    gabi::store<u8>(flagAddress, 1u);
    gabi::call<void>(0x025BE680, gabi::at<Singleton025DD414>(*gabi::at<be<u32>>(0x100B5F2Cu & ~3u))->mField0x358.get());
}

VERIFY(0x025DD414, call025BE680Once025DD414);
