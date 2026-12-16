#include "paintsplash.h"

static void func_024B5340()
{
    PAINTSPLASH_FUNC(0x024B5340, void);
    gabi::store<f32>(gabi::call<s32>(0x02134F88, gabi::load<s32>(gabi::call<s32>(0x02159148, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x80), 0) + 0xB9C)) + 0x278, gabi::load<f32>(0x10058BB0u));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024B5340, func_024B5340);
