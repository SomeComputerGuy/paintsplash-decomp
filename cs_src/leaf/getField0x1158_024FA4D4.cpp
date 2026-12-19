#include "paintsplash.h"
#include "g_globals.h"

struct Singleton024FA4D4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton024FA4D4, mField0x14, 0x14);

struct FieldObject024FA4D4 {
    u8 _pad0x1158[0x1158];
    be<u32> mField0x1158;
};

PAINTSPLASH_OFFSET(FieldObject024FA4D4, mField0x1158, 0x1158);

static u32 getField0x1158_024FA4D4(u32 self)
{
    PAINTSPLASH_FUNC(0x024FA4D4, u32, self);
    u32 object = gabi::call<u32>(0x021B5718, gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self)));
    Singleton024FA4D4* singleton = gabi::at<Singleton024FA4D4>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
    return gabi::at<FieldObject024FA4D4>(object)->mField0x1158;
}

VERIFY(0x024FA4D4, getField0x1158_024FA4D4);
