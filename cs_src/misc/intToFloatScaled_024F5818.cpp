#include "paintsplash.h"
#include <cstring>

static f32 intToFloatScaled_024F5818(s32 value)
{
    PAINTSPLASH_FUNC(0x024F5818, f32, value);
    u64 bits = 0x4330000000000000ULL | (u32)((u32)value ^ 0x80000000u);
    f64 converted;
    memcpy(&converted, &bits, sizeof(converted));
    f32 result = (f32)(converted - gabi::load<f64>(0x10064BF8u));
    result = result / gabi::load<f32>(0x10064BF0u);
    gabi::store<u32>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)) + 0x14u, 1u);
    return result;
}

VERIFY(0x024F5818, intToFloatScaled_024F5818);
