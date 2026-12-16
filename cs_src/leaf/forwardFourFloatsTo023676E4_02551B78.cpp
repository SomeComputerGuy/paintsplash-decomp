#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02551B78);
struct Level4_02551B78 { gptr<Object02551B78> mField0x0; };
struct Level3_02551B78 { u8 _pad0x5C[0x5C]; gptr<Level4_02551B78> mField0x5C; };
struct Level2_02551B78 { u8 _pad0x8[0x8]; gptr<Level3_02551B78> mField0x8; };
struct Level1_02551B78 { u8 _pad0x188[0x188]; gptr<Level2_02551B78> mField0x188; };
struct Holder02551B78 { gptr<Level1_02551B78> mField0x0; };

PAINTSPLASH_OFFSET(Level4_02551B78, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Level3_02551B78, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Level2_02551B78, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Level1_02551B78, mField0x188, 0x188);
PAINTSPLASH_OFFSET(Holder02551B78, mField0x0, 0x0);

static void forwardFourFloatsTo023676E4_02551B78(f32 firstValue, f32 secondValue, f32 thirdValue, f32 fourthValue)
{
    PAINTSPLASH_FUNC(0x02551B78, void, firstValue, secondValue, thirdValue, fourthValue);
    Object02551B78* object = gabi::at<Holder02551B78>(0x100B5EECu)->mField0x0->mField0x188->mField0x8->mField0x5C->mField0x0.get();
    if (object) gabi::call<void>(0x023676E4, object, firstValue, secondValue, thirdValue, fourthValue);
}

VERIFY(0x02551B78, forwardFourFloatsTo023676E4_02551B78);
