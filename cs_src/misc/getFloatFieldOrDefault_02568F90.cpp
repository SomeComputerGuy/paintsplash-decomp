#include "paintsplash.h"

static f32 getFloatFieldOrDefault_02568F90(u32 selfArgument)
{
    PAINTSPLASH_FUNC(0x02568F90, f32, selfArgument);
    u32 globalObject = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    {
        gabi::store<u32>(globalObject + 0x14u, 1u);
    }
    u32 converted = gabi::call<u32>(0x0226DBCC, selfArgument);
    u32 linkedObject = gabi::load<u32>(converted + 0x97Cu);
    if ((s32)linkedObject == 0) {
        return gabi::load<f32>(0x1007B908u);
    }
    s32 rawValue = (s32)gabi::load<u32>(linkedObject + 0x6Cu);
    return (f32)(f64)rawValue;
}

VERIFY(0x02568F90, getFloatFieldOrDefault_02568F90);
