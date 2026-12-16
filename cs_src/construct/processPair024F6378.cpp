#include "paintsplash.h"

static void processPair024F6378(u32 arg1, u32 arg2, u32 arg3, f32 first, f32 second, f32 third, f32 fourth, f32 fifth)
{
    PAINTSPLASH_FUNC(0x024F6378, void, arg1, arg2, arg3, first, second, third, fourth, fifth);
    f32 distance = gabi::call<f32>(0x024137DC, first, second, third, fourth);
    if (arg1 != 0u && !(distance > fifth)) {
        gabi::store<f32>(arg2, first);
        gabi::store<f32>(arg3, second);
        u32 target = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
        gabi::store<u32>(target + 0x14u, 1u);
        return;
    }
    f32 combined = gabi::call<f32>(0x02413694, first, second, third, fourth);
    gabi::store<f32>(arg2, first);
    gabi::store<f32>(arg3, second);
    gabi::call<void>(0x02413868, arg2, arg3, fifth, combined);
    u32 target = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(target + 0x14u, 1u);
}

VERIFY(0x024F6378, processPair024F6378);
