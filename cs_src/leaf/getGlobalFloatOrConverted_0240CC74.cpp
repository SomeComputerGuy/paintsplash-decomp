#include "paintsplash.h"

static const u32 kFloatGlobal0240CC74 = 0x100B56B8u;
static const u32 kIntGlobal0240CC74 = 0x100B56BCu;
static const u32 kDoubleConst0240CC74 = 0x10043960u;
static const u32 kSignMask0240CC74 = 0x80000000u;
static const f64 kMagic0240CC74 = 4503599627370496.0;

static f32 getGlobalFloatOrConverted_0240CC74(u32 arg)
{
    PAINTSPLASH_FUNC(0x0240CC74, f32, arg);
    if (gabi::call<u32>(0x0240CC54u, arg) != 0u) {
        return gabi::load<f32>(kFloatGlobal0240CC74);
    }
    f64 magic = kMagic0240CC74 + (f64)(gabi::load<u32>(kIntGlobal0240CC74) ^ kSignMask0240CC74);
    return (f32)(magic - gabi::load<f64>(kDoubleConst0240CC74));
}

VERIFY(0x0240CC74, getGlobalFloatOrConverted_0240CC74);
