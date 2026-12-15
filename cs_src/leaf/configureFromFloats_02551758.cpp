#include "paintsplash.h"

struct Target02551758 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Target02551758, mField0x14, 0x14);

static Target02551758* configureFromFloats_02551758(f32 argF1, f32 argF2, f32 argF3, f32 argF4, f32 argF5, f32 argF6, f32 argF7)
{
    PAINTSPLASH_FUNC(0x02551758, Target02551758*, argF1, argF2, argF3, argF4, argF5, argF6, argF7);
    u32 firstPointer = gabi::load<u32>(0x100B5EECu);
    u32 secondPointer = gabi::load<u32>(firstPointer + 0x188u);
    u32 lookupKey = gabi::load<u32>(secondPointer + 4u);
    u32 result = gabi::call<u32>(0x02375E90, lookupKey, 0x10077F30u);
    if (result != 0u) {
        f32 doubledF7 = gabi::fadds_ppc(argF7, argF7);
        gabi::call<void>(0x0236E308, result, argF1, doubledF7);
        gabi::call<void>(0x0236E340, result, argF2, doubledF7);
        gabi::call<void>(0x0236E378, result, argF3);
        gabi::call<void>(0x0236E380, result, argF4);
        gabi::call<void>(0x0236E388, result, argF5, argF6);
    }
    Target02551758* target = gabi::call<Target02551758*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    target->mField0x14 = 1u;
    return target;
}

VERIFY(0x02551758, configureFromFloats_02551758);
