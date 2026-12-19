#include "paintsplash.h"
#include "g_globals.h"

struct Singleton024FA520 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton024FA520, mField0x14, 0x14);

struct FieldObject024FA520 {
    u8 _pad0x115C[0x115C];
    be<u32> mField0x115C;
};

PAINTSPLASH_OFFSET(FieldObject024FA520, mField0x115C, 0x115C);

static u32 getField0x115C_024FA520(u32 self)
{
    PAINTSPLASH_FUNC(0x024FA520, u32, self);
    u32 object = gabi::call<u32>(0x021B5718, gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self)));
    Singleton024FA520* singleton = gabi::at<Singleton024FA520>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
    return gabi::at<FieldObject024FA520>(object)->mField0x115C;
}

VERIFY(0x024FA520, getField0x115C_024FA520);
