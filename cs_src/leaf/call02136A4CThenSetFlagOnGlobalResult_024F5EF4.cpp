#include "paintsplash.h"
#include "g_globals.h"

struct FlagTarget024F5EF4 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlagTarget024F5EF4, mFlag0x14, 0x14);

static u32 call02136A4CThenSetFlagOnGlobalResult_024F5EF4(u32 argumentR3, u32 argumentR4, f32 floatArgumentR1, f32 floatArgumentR2, f32 floatArgumentR3, f32 floatArgumentR4, f32 floatArgumentR5, f32 floatArgumentR6)
{
    PAINTSPLASH_FUNC(0x024F5EF4, u32, argumentR3, argumentR4, floatArgumentR1, floatArgumentR2, floatArgumentR3, floatArgumentR4, floatArgumentR5, floatArgumentR6);
    gabi::call<u32>(0x02136A4C, argumentR3, argumentR4, floatArgumentR1, floatArgumentR2, floatArgumentR3, floatArgumentR4, floatArgumentR5, floatArgumentR6);
    u32 result = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<FlagTarget024F5EF4>(result)->mFlag0x14 = 1u;
    return result;
}

VERIFY(0x024F5EF4, call02136A4CThenSetFlagOnGlobalResult_024F5EF4);
