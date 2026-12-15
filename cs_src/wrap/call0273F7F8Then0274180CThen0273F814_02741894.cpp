#include "paintsplash.h"

static u32 call0273F7F8Then0274180CThen0273F814_02741894()
{
    PAINTSPLASH_FUNC(0x02741894, u32);
    gabi::cpu->r[11] = gabi::cpu->r[1];
    gabi::call<void>(0x0274E910);
    gabi::call<void>(0x0273F7F8);
    gabi::call<void>(0x0274180C, gabi::at<u8>(gabi::cpu->r[13] - 0x7F64));
    u32 result = gabi::call<u32>(0x0273F814);
    gabi::call<void>(0x0274E968);
    return result;
}

VERIFY(0x02741894, call0273F7F8Then0274180CThen0273F814_02741894);
