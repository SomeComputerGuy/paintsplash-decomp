#include "paintsplash.h"
#include "Class_026C3B64.h"
#include "g_globals.h"

struct Target026C3B64 {
    u8 _pad0x70[0x70];
    be<f32> mFloat0x70;
    be<f32> mFloat0x74;
    u8 _pad0x98[0x98];
    be<u32> mPtr0x110;
    u8 _pad0x114[0x30];
    be<f32> mFloat0x144;
    be<f32> mFloat0x148;
};

struct FloatHolder026C3B64 {
    u8 _pad0x7CC[0x7CC];
    be<f32> mFloat0x7CC;
    be<f32> mFloat0x7D0;
    be<f32> mFloat0x7D4;
    be<f32> mFloat0x7D8;
};

PAINTSPLASH_OFFSET(Target026C3B64, mFloat0x70, 0x70);
PAINTSPLASH_OFFSET(Target026C3B64, mFloat0x74, 0x74);
PAINTSPLASH_OFFSET(Target026C3B64, mPtr0x110, 0x110);
PAINTSPLASH_OFFSET(Target026C3B64, mFloat0x144, 0x144);
PAINTSPLASH_OFFSET(Target026C3B64, mFloat0x148, 0x148);
PAINTSPLASH_OFFSET(FloatHolder026C3B64, mFloat0x7CC, 0x7CC);
PAINTSPLASH_OFFSET(FloatHolder026C3B64, mFloat0x7D0, 0x7D0);
PAINTSPLASH_OFFSET(FloatHolder026C3B64, mFloat0x7D4, 0x7D4);
PAINTSPLASH_OFFSET(FloatHolder026C3B64, mFloat0x7D8, 0x7D8);

static void updatePairedFloats_026C3B64(Class_026C3B64* source, Target026C3B64* target)
{
    PAINTSPLASH_FUNC(0x026C3B64, void, source, target);
    u32 first = source->field_0x2A0, second = source->field_0x2A4;
    f32 saved = gabi::call<f32>(0x026BE1AC, first, target, 0x2Eu);
    u32 middle = gabi::call<u32>(0x026CDAD0, first, saved);
    f32 firstResult = gabi::call<f32>(0x026CDB20, first, middle, saved);
    FloatHolder026C3B64* holder = gabi::at<FloatHolder026C3B64>(target->mPtr0x110);
    f32 scaled = gabi::fmuls_ppc(firstResult, holder->mFloat0x7D4);
    f32 value70 = gabi::fmuls_ppc(scaled, source->field_0x230);
    target->mFloat0x70 = value70;
    f32 secondResult = gabi::call<f32>(0x026CDB20, second, middle, saved);
    holder = gabi::at<FloatHolder026C3B64>(target->mPtr0x110);
    f32 scaled2 = gabi::fmuls_ppc(secondResult, holder->mFloat0x7D8);
    f32 value74 = gabi::fmuls_ppc(scaled2, source->field_0x234);
    FloatHolder026C3B64* otherHolder = ((void)value74, gabi::at<FloatHolder026C3B64>(source->field_0x140));
    f32 limitA = ((void)(target->mFloat0x74 = ((void)otherHolder, value74)), otherHolder->mFloat0x7D0), limitB = otherHolder->mFloat0x7CC, const0 = g_100A6EB0.get(), rotated = gabi::fnmsubs(limitB, target->mFloat0x144, const0), base70 = target->mFloat0x70;
    if (limitB == limitA) {
        f32 product70 = gabi::fmuls_ppc(base70, rotated), product74 = gabi::fmuls_ppc(target->mFloat0x74, rotated);
        target->mFloat0x70 = product70, target->mFloat0x74 = product74;
    } else {
        f32 rotated2 = gabi::fnmsubs(limitA, target->mFloat0x148, const0), product70 = gabi::fmuls_ppc(base70, rotated), product74 = gabi::fmuls_ppc(target->mFloat0x74, rotated2);
        target->mFloat0x70 = product70, target->mFloat0x74 = product74;
    }
}

VERIFY(0x026C3B64, updatePairedFloats_026C3B64);
