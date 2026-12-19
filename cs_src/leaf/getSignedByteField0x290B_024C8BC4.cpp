#include "paintsplash.h"
#include "g_globals.h"

struct Singleton024C8BC4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton024C8BC4, mField0x14, 0x14);

struct ByteFieldObject024C8BC4 {
    u8 _pad0x290B[0x290B];
    be<s8> mField0x290B;
};

PAINTSPLASH_OFFSET(ByteFieldObject024C8BC4, mField0x290B, 0x290B);

static s32 getSignedByteField0x290B_024C8BC4(u32 self)
{
    PAINTSPLASH_FUNC(0x024C8BC4, s32, self);
    u32 object = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    s32 value = gabi::at<ByteFieldObject024C8BC4>(object)->mField0x290B;
    Singleton024C8BC4* singleton = gabi::at<Singleton024C8BC4>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
    return value;
}

VERIFY(0x024C8BC4, getSignedByteField0x290B_024C8BC4);
