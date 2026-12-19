#include "paintsplash.h"
#include "g_globals.h"

struct Singleton024F89F4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton024F89F4, mField0x14, 0x14);

struct FieldObject024F89F4 {
    u8 _pad0x125C[0x125C];
    be<u32> mField0x125C;
};

PAINTSPLASH_OFFSET(FieldObject024F89F4, mField0x125C, 0x125C);

static u32 getField0x125C_024F89F4(u32 self)
{
    PAINTSPLASH_FUNC(0x024F89F4, u32, self);
    u32 object = gabi::call<u32>(0x021B5718, gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self)));
    u32 value = gabi::at<FieldObject024F89F4>(object)->mField0x125C;
    Singleton024F89F4* singleton = gabi::at<Singleton024F89F4>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
    return value;
}

VERIFY(0x024F89F4, getField0x125C_024F89F4);
