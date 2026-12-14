#include "paintsplash.h"

struct Singleton025A477C {
    u8 _pad0x38C[0x38C];
    be<u32> mField0x38C;
};

PAINTSPLASH_OFFSET(Singleton025A477C, mField0x38C, 0x38C);

static void loadSingletonField0x38CAndTail025C8E18_025A477C()
{
    PAINTSPLASH_FUNC(0x025A477C, void);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A477C* singleton = gabi::at<Singleton025A477C>(singletonAddress);
    u32 self = singleton->mField0x38C.get();
    gabi::call<void>(0x025C8E18, self);
}

VERIFY(0x025A477C, loadSingletonField0x38CAndTail025C8E18_025A477C);
