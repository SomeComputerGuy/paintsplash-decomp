#include "paintsplash.h"

static u32 divideAndShift_0268EE00(u32 value, u32 argument, u32* out, u32 base)
{
    PAINTSPLASH_FUNC(0x0268EE00, u32, value, argument, out, base);
    gabi::Local<be<u32>> local;
    u32 callResult = gabi::call<u32>(0x02681194, value, argument, local.get()), computed = local->get();
    u32 diff = base - computed;
    u32 result;
    if ((diff & 0x80000000u) == 0) {
        u32 t = (diff & 0x7Fu) << 25;
        u32 shifted = (t << 1) | (t >> 31);
        u32 shiftSource = shifted;
        if ((s32)(shifted ^ t) < 0)
            shiftSource = ~((0x80000000u & 0xFFFFFFFEu) ^ (u32)((s32)t >> 31));
        u32 shift = (u32)((s32)shiftSource >> 26) & 0x3Fu;
        result = (shift & ~31u) != 0 ? (u32)((s32)callResult >> 31) : (u32)((s32)callResult >> shift);
    } else {
        u32 t = ((0u - diff) & 0x7Fu) << 25;
        u32 shifted = (t << 1) | (t >> 31);
        u32 shiftSource = shifted;
        if ((s32)(shifted ^ t) < 0)
            shiftSource = ~(0x80000000u ^ (u32)((s32)t >> 31));
        u32 shift = (u32)((s32)shiftSource >> 26);
        result = (shift & 0x20u) != 0 ? 0u : (callResult << (shift & 31u));
    }
    gabi::store<u32>(gabi::ea(out), result);
    return result;
}

VERIFY(0x0268EE00, divideAndShift_0268EE00);
