#include "paintsplash.h"
#include "g_globals.h"
#include <cstring>

static f32 intToFloatScaled_024F5818(s32 value)
{
    PAINTSPLASH_FUNC(0x024F5818, f32, value);
    u64 bits = 0x4330000000000000ULL | (u32)((u32)value ^ 0x80000000u);
    f64 converted;
    memcpy(&converted, &bits, sizeof(converted));
    f32 result = (f32)(converted - g_10064BF8.get());
    result = result / g_10064BF0.get();
    gabi::store<u32>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()) + 0x14u, 1u);
    return result;
}

VERIFY(0x024F5818, intToFloatScaled_024F5818);
