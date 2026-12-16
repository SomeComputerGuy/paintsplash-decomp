#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02551B9C);
struct Level4_02551B9C { gptr<Object02551B9C> mField0x0; };
struct Level3_02551B9C { u8 _pad0x5C[0x5C]; gptr<Level4_02551B9C> mField0x5C; };
struct Level2_02551B9C { u8 _pad0x8[0x8]; gptr<Level3_02551B9C> mField0x8; };
struct Level1_02551B9C { u8 _pad0x188[0x188]; gptr<Level2_02551B9C> mField0x188; };
struct Holder02551B9C { gptr<Level1_02551B9C> mField0x0; };

PAINTSPLASH_OFFSET(Level4_02551B9C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Level3_02551B9C, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Level2_02551B9C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Level1_02551B9C, mField0x188, 0x188);
PAINTSPLASH_OFFSET(Holder02551B9C, mField0x0, 0x0);

static void forwardFourFloatsTo02367750_02551B9C(f32 firstValue, f32 secondValue, f32 thirdValue, f32 fourthValue)
{
    PAINTSPLASH_FUNC(0x02551B9C, void, firstValue, secondValue, thirdValue, fourthValue);
    Object02551B9C* object = gabi::at<Holder02551B9C>(0x100B5EECu)->mField0x0->mField0x188->mField0x8->mField0x5C->mField0x0.get();
    if (object) gabi::call<void>(0x02367750, object, firstValue, secondValue, thirdValue, fourthValue);
}

VERIFY(0x02551B9C, forwardFourFloatsTo02367750_02551B9C);
