#include "paintsplash.h"

struct FloatVec3Shared {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_SIZE(FloatVec3Shared, 0x0C);

struct LookupSource024B4360 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(LookupSource024B4360, mField0x24, 0x24);

static void applyFloatPair_024B4360(f32 first0, f32 first1, f32 first2, f32 second0, f32 second1, f32 second2)
{
    PAINTSPLASH_FUNC(0x024B4360, void, first0, first1, first2, second0, second1, second2);
    u32 firstGlobal = *gabi::at<be<u32>>(0x100B5F40u);
    u32 secondGlobal = *gabi::at<be<u32>>(firstGlobal + 0x7Cu);
    u32 lookupKey = gabi::at<LookupSource024B4360>(secondGlobal)->mField0x24;
    u32 resolved = gabi::call<u32>(0x02375E90, lookupKey, 0x10058B90u);
    if (resolved != 0) {
        gabi::Stack<FloatVec3Shared> vec;
        vec->mX = first0, vec->mY = first1, vec->mZ = first2;
        gabi::call<void>(0x02370D28, resolved, vec.get());
        vec->mY = second1, vec->mX = second0, vec->mZ = second2;
        gabi::call<void>(0x02370D44, resolved, vec.get());
    }
    u32 flagObject = gabi::call<u32>(0x0211CF98, gabi::at<be<u32>>(0x100B5F3Cu)->get());
    *gabi::at<be<u32>>(flagObject + 0x14u) = 1;
}

VERIFY(0x024B4360, applyFloatPair_024B4360);
