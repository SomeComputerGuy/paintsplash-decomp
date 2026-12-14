#include "paintsplash.h"

struct Singleton025A4400 {
    u8 _pad0x37C[0x37C];
    be<u32> mField0x37C;
};

PAINTSPLASH_OFFSET(Singleton025A4400, mField0x37C, 0x37C);

static void loadSingletonField0x37CAndTail025AB9D0_025A4400(f32 value1)
{
    PAINTSPLASH_FUNC(0x025A4400, void, value1);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A4400* singleton = gabi::at<Singleton025A4400>(singletonAddress);
    u32 self = singleton->mField0x37C.get();
    gabi::call<void>(0x025AB9D0, self, value1);
}

VERIFY(0x025A4400, loadSingletonField0x37CAndTail025AB9D0_025A4400);
