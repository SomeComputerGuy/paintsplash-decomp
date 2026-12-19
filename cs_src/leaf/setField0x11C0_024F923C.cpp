#include "paintsplash.h"
#include "g_globals.h"

struct Singleton024F923C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton024F923C, mField0x14, 0x14);

struct FieldObject024F923C {
    u8 _pad0x11C0[0x11C0];
    be<u32> mField0x11C0;
};

PAINTSPLASH_OFFSET(FieldObject024F923C, mField0x11C0, 0x11C0);

static void setField0x11C0_024F923C(u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x024F923C, void, self, value);
    u32 object = gabi::call<u32>(0x021B5718, gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self)));
    gabi::at<FieldObject024F923C>(object)->mField0x11C0 = value;
    Singleton024F923C* singleton = gabi::at<Singleton024F923C>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
}

VERIFY(0x024F923C, setField0x11C0_024F923C);
