#include "paintsplash.h"

static f64 pairFromBits(u32 bits)
{
    u64 pair = (0x43300000ull << 32) | bits;
    f64 value;
    __builtin_memcpy(&value, &pair, 8);
    return value;
}

static f32 finishAngle_0246971C(u32 bits)
{
    f64 magic = gabi::at<be<f64>>(0x1004C948)->get();
    f32 scaleBase = (f32)gabi::fsub_ppc(pairFromBits(gabi::at<be<u32>>(0x1009D368)->get()), magic);
    f32 scale = gabi::fdivs_ppc(gabi::at<be<f32>>(0x1004C964)->get(), scaleBase);
    f32 value = (f32)gabi::fsub_ppc(pairFromBits(bits), magic);
    return gabi::fmuls_ppc(value, scale);
}

static f32 atan2_0246971C(f32 y, f32 x)
{
    PAINTSPLASH_FUNC(0x0246971C, f32, y, x);
    f32 eps = gabi::at<be<f32>>(0x1004C954)->get();
    if (x == eps && y == eps) {
        return finishAngle_0246971C(0);
    }
    if (x < eps) {
        if (y < eps) {
            if (x > y) {
                u32 result = 0u - (u32)gabi::call<s32>(0x02697808, gabi::fdivs_ppc(x, y));
                return finishAngle_0246971C(result + (3u << 30));
            }
            u32 result = (u32)gabi::call<s32>(0x02697808, gabi::fdivs_ppc(y, x));
            return finishAngle_0246971C(result + (1u << 31));
        }
        if (-x < y) {
            u32 result = (u32)gabi::call<s32>(0x02697808, -gabi::fdivs_ppc(x, y));
            return finishAngle_0246971C(result + (1u << 30));
        }
        u32 result = 0u - (u32)gabi::call<s32>(0x02697808, -gabi::fdivs_ppc(y, x));
        return finishAngle_0246971C(result + (1u << 31));
    }
    if (y < eps) {
        if (x < -y) {
            u32 result = (u32)gabi::call<s32>(0x02697808, -gabi::fdivs_ppc(x, y));
            return finishAngle_0246971C(result + (3u << 30));
        }
        u32 result = 0u - (u32)gabi::call<s32>(0x02697808, -gabi::fdivs_ppc(y, x));
        return finishAngle_0246971C(result);
    }
    if (x < y) {
        u32 result = 0u - (u32)gabi::call<s32>(0x02697808, gabi::fdivs_ppc(x, y));
        return finishAngle_0246971C(result + (1u << 30));
    }
    u32 result = (u32)gabi::call<s32>(0x02697808, gabi::fdivs_ppc(y, x));
    return finishAngle_0246971C(result);
}

VERIFY(0x0246971C, atan2_0246971C);
