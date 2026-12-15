#include "paintsplash.h"

static u32 queryWithFloatArgument_02252D98(void* self, u32 argument, f32 floatArgument)
{
    PAINTSPLASH_FUNC(0x02252D98, u32, self, argument, floatArgument);
    u32 result = gabi::call<u32>(0x02252088, self, 0x80000u);
    if (result == 0u) {
        u32 byteOffset = ((argument << 2) | (argument >> 30)) & 0xFFFFFFFCu;
        f32 tableValue = gabi::load<f32>(0x10029FE8u + byteOffset);
        result = gabi::call<u32>(0x02252CC4, self, argument, floatArgument, tableValue);
    }
    return result;
}

VERIFY(0x02252D98, queryWithFloatArgument_02252D98);
