#include "paintsplash.h"
#include "g_globals.h"

struct Singleton024F8AC4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton024F8AC4, mField0x14, 0x14);

struct FieldObject024F8AC4 {
    u8 _pad0x1260[0x1260];
    be<u32> mField0x1260;
};

PAINTSPLASH_OFFSET(FieldObject024F8AC4, mField0x1260, 0x1260);

static void setField0x1260_024F8AC4(u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x024F8AC4, void, self, value);
    u32 object = gabi::call<u32>(0x021B5718, gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self)));
    gabi::at<FieldObject024F8AC4>(object)->mField0x1260 = value;
    Singleton024F8AC4* singleton = gabi::at<Singleton024F8AC4>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
}

VERIFY(0x024F8AC4, setField0x1260_024F8AC4);
