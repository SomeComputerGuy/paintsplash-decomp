#include "paintsplash.h"
#include "g_globals.h"

struct Object02126D34 {
    u8 _pad0x80[0x80];
    be<f32> mField0x80;
    u8 _pad0x84[0x7C];
    be<f32> mField0x100;
    u8 _pad0x104[0x08];
    be<f32> mField0x10C;
    u8 _pad0x110[0x68];
    be<f32> mField0x178;
};

PAINTSPLASH_OFFSET(Object02126D34, mField0x80, 0x80);
PAINTSPLASH_OFFSET(Object02126D34, mField0x100, 0x100);
PAINTSPLASH_OFFSET(Object02126D34, mField0x10C, 0x10C);
PAINTSPLASH_OFFSET(Object02126D34, mField0x178, 0x178);
PAINTSPLASH_SIZE(Object02126D34, 0x17C);

static void process02126D34(u32 unused, Object02126D34* arg)
{
    PAINTSPLASH_FUNC(0x02126D34, void, unused, arg);
    f32 sourceValue = arg->mField0x178.get(); f32 globalValue = g_10016C2C.get();
    arg->mField0x80 = sourceValue; arg->mField0x10C = globalValue; arg->mField0x100 = globalValue;
    gabi::call<void>(0x02126038, unused, arg);
    gabi::call<void>(0x02126210, unused, arg);
}

VERIFY(0x02126D34, process02126D34);
