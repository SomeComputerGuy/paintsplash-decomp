#include "paintsplash.h"
#include "g_globals.h"

struct Pair024C0218 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct LocalFrame024C0218 {
    u8 _pad0x8[8];
    Pair024C0218 mPair;
};

PAINTSPLASH_OFFSET(Pair024C0218, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Pair024C0218, mField0x4, 0x4);
PAINTSPLASH_OFFSET(LocalFrame024C0218, mPair, 0x8);

struct GlobalHolder024C0218 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder024C0218, mField0x14, 0x14);

static u32 copyPairCall025A4148_024C0218(Pair024C0218* source, f32 value)
{
    PAINTSPLASH_FUNC(0x024C0218, u32, source, value);
    gabi::NativeFrame<16> frame;
    Pair024C0218* local = &gabi::at<LocalFrame024C0218>(frame.sp())->mPair;
    *local = *source;
    gabi::call<void>(0x025A4148, local, value);
    u32 holder;
    {
        holder = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
        gabi::at<GlobalHolder024C0218>(holder)->mField0x14 = 1u;
    }
    return holder;
}

VERIFY(0x024C0218, copyPairCall025A4148_024C0218);
