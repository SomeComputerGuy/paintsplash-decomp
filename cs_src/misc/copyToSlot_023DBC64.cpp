#include "paintsplash.h"
#include "g_globals.h"

struct Src023DBC64 {
    be<f32> mFloat0x0;
    be<f32> mFloat0x4;
    be<f32> mFloat0x8;
    be<f32> mFloat0xC;
};

PAINTSPLASH_OFFSET(Src023DBC64, mFloat0x0, 0);
PAINTSPLASH_OFFSET(Src023DBC64, mFloat0x4, 0x4);
PAINTSPLASH_OFFSET(Src023DBC64, mFloat0x8, 0x8);
PAINTSPLASH_OFFSET(Src023DBC64, mFloat0xC, 0xC);

static u32 copyToSlot_023DBC64(u32 base, u32 index, u32 srcArg, u32 extra)
{
    PAINTSPLASH_FUNC(0x023DBC64, u32, base, index, srcArg, extra);
    u32 src = gabi::call<u32>(0x023D4AD4u, srcArg);
    Src023DBC64* srcObj = gabi::at<Src023DBC64>(src);
    f32 value0 = srcObj->mFloat0x0, value1 = srcObj->mFloat0x4, value2 = srcObj->mFloat0x8, value3 = srcObj->mFloat0xC;
    u32 dest = (value0, value1, value2, value3, base + 0x490000u + index * 0x28u - 0x4A6Cu);
    gabi::store<u32>(dest + 0x10u, srcArg);
    gabi::store<f32>(dest, value0);
    gabi::store<f32>(dest + 4u, value1);
    gabi::store<f32>(dest + 8u, value2);
    gabi::store<f32>(dest + 0xCu, value3);
    gabi::store<u32>(dest + 0x14u, extra);
    u32 result = gabi::call<u32>(0x02412948u, src);
    gabi::store<u32>(dest + 0x18u, gabi::load<u32>(result));
    gabi::store<u32>(dest + 0x1Cu, gabi::load<u32>(result + 4u));
    gabi::store<u32>(dest + 0x20u, gabi::load<u32>(result + 8u));
    gabi::store<f32>(dest + 0x24u, g_100412E0.get());
    return dest;
}

VERIFY(0x023DBC64, copyToSlot_023DBC64);
