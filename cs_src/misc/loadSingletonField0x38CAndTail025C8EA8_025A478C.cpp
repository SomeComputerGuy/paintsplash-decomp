#include "paintsplash.h"

struct Singleton025A478C {
    u8 _pad0x38C[0x38C];
    be<u32> mField0x38C;
};

PAINTSPLASH_OFFSET(Singleton025A478C, mField0x38C, 0x38C);

static void loadSingletonField0x38CAndTail025C8EA8_025A478C()
{
    PAINTSPLASH_FUNC(0x025A478C, void);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A478C* singleton = gabi::at<Singleton025A478C>(singletonAddress);
    u32 self = singleton->mField0x38C.get();
    gabi::call<void>(0x025C8EA8, self);
}

VERIFY(0x025A478C, loadSingletonField0x38CAndTail025C8EA8_025A478C);
