#include "paintsplash.h"

struct FloatVec3SharedB {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_SIZE(FloatVec3SharedB, 0x0C);

struct LookupSource0255127C {
    u8 _pad0x04[4];
    be<u32> mField0x04;
};

PAINTSPLASH_OFFSET(LookupSource0255127C, mField0x04, 0x04);

static void applyFloatPairB_0255127C(f32 first0, f32 first1, f32 first2, f32 second0, f32 second1, f32 second2)
{
    PAINTSPLASH_FUNC(0x0255127C, void, first0, first1, first2, second0, second1, second2);
    u32 firstGlobal = *gabi::at<be<u32>>(0x100B5EECu);
    u32 secondGlobal = *gabi::at<be<u32>>(firstGlobal + 0x188u);
    u32 lookupKey = gabi::at<LookupSource0255127C>(secondGlobal)->mField0x04;
    u32 resolved = gabi::call<u32>(0x02375E90, lookupKey, 0x10077EB8u);
    gabi::Stack<FloatVec3SharedB> firstVec;
    gabi::Stack<FloatVec3SharedB> secondVec;
    firstVec->mX = first0, firstVec->mY = first1, firstVec->mZ = first2, secondVec->mX = second0, secondVec->mY = second1,
    secondVec->mZ = second2;
    if (resolved != 0) {
        gabi::call<void>(0x02370D28, resolved, firstVec.get());
        gabi::call<void>(0x02370D44, resolved, secondVec.get());
    }
    u32 flagObject = gabi::call<u32>(0x0211CF98, gabi::at<be<u32>>(0x100B5F3Cu)->get());
    *gabi::at<be<u32>>(flagObject + 0x14u) = 1;
}

VERIFY(0x0255127C, applyFloatPairB_0255127C);
