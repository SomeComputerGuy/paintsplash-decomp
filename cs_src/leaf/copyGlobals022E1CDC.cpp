#include "paintsplash.h"

struct Src022E1CDC {
    be<f32> mFirst;
    u8 _pad0x1F4[0x1F4 - 4];
    be<f32> mSecond;
    be<f32> mThird;
    be<f32> mFourth;
    be<f32> mFifth;
};

struct Dst022E1CDC {
    be<f32> mValues[4];
};

PAINTSPLASH_OFFSET(Src022E1CDC, mSecond, 0x1F4);
PAINTSPLASH_OFFSET(Src022E1CDC, mThird, 0x1F8);
PAINTSPLASH_OFFSET(Src022E1CDC, mFourth, 0x1FC);
PAINTSPLASH_SIZE(Dst022E1CDC, 0x10);

static void copyGlobals022E1CDC()
{
    PAINTSPLASH_FUNC(0x022E1CDC, void);
    Src022E1CDC* source = gabi::at<Src022E1CDC>(0x10033634u);
    Dst022E1CDC* dest = gabi::at<Dst022E1CDC>(0x100B505Cu);
    dest->mValues[0] = source->mSecond.get(), dest->mValues[1] = source->mThird.get(), dest->mValues[2] = source->mFourth.get(), gabi::store<f32>(0x101264E4u, source->mFirst.get()), dest->mValues[3] = source->mFifth.get();
}

VERIFY(0x022E1CDC, copyGlobals022E1CDC);
