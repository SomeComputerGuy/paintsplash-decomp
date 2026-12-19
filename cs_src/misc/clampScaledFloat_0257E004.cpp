#include "paintsplash.h"
#include "g_globals.h"
#include <cstring>

static void clampScaledFloat_0257E004(u32 arg)
{
    PAINTSPLASH_FUNC(0x0257E004, void, arg);
    u32 first = gabi::call<u32>(0x02323844, g_100B5EF0.get()); u64 magicBits = ((u64)0x43300000u << 32) | (u64)(arg ^ 0x80000000u);
    double magic; std::memcpy(&magic, &magicBits, 8);
    double offset = g_1007FC40.get();
    f32 value = (f32)(magic - offset);
    value = gabi::fmuls_ppc(value, g_10043BD8.get());
    value = gabi::fmuls_ppc(value, g_1007FC48.get()); f32 limit = g_1007FC4C.get();
    if (value < limit) {
        s32 converted = gabi::ftoi((f64)value);
        gabi::call<void>(0x0231DAB4, first, (u32)converted);
    } else {
        f32 diff = gabi::fsubs_ppc(value, limit);
        s32 converted = gabi::ftoi((f64)diff);
        gabi::call<void>(0x0231DAB4, first, (u32)converted + 0x80000000u);
    }
    u32 mgr = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(mgr + 0x14u, 1u);
}

VERIFY(0x0257E004, clampScaledFloat_0257E004);
