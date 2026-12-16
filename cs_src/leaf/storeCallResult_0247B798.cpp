#include "paintsplash.h"

struct Singleton0247B798 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton0247B798, mRegistered0x14, 0x14);

struct Holder0247B798 {
    u8 _pad0x384[0x384];
    be<u32> mField0x384;
};

PAINTSPLASH_OFFSET(Holder0247B798, mField0x384, 0x384);

static void storeCallResult_0247B798()
{
    PAINTSPLASH_FUNC(0x0247B798, void);
    Holder0247B798* holder = gabi::at<Holder0247B798>(gabi::load<u32>(0x100B5F2Cu));
    u32 result = gabi::call<u32>(0x025A5100u, (u32)holder->mField0x384);
    Singleton0247B798* singleton = gabi::call<Singleton0247B798*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = result;
}

VERIFY(0x0247B798, storeCallResult_0247B798);
