#include "paintsplash.h"
#include "g_globals.h"

struct Singleton024F8B10 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton024F8B10, mField0x14, 0x14);

struct FieldObject024F8B10 {
    u8 _pad0x1260[0x1260];
    be<u32> mField0x1260;
};

PAINTSPLASH_OFFSET(FieldObject024F8B10, mField0x1260, 0x1260);

static u32 getField0x1260_024F8B10(u32 self)
{
    PAINTSPLASH_FUNC(0x024F8B10, u32, self);
    u32 object = gabi::call<u32>(0x021B5718, gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self)));
    u32 value = gabi::at<FieldObject024F8B10>(object)->mField0x1260;
    Singleton024F8B10* singleton = gabi::at<Singleton024F8B10>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
    return value;
}

VERIFY(0x024F8B10, getField0x1260_024F8B10);
