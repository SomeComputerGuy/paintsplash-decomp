#include "paintsplash.h"

struct CoreTarget026B5E5C {
    u8 _pad0x1D8[0x1D8];
    be<u32> mValue0x1D8;
    u8 _pad0x214[0x214 - 0x1D8 - 4];
    be<f32> mFirst0x214;
    be<f32> mSecond0x218;
    be<f32> mThird0x21C;
    be<f32> mFourth0x220;
};

PAINTSPLASH_OFFSET(CoreTarget026B5E5C, mValue0x1D8, 0x1D8);
PAINTSPLASH_OFFSET(CoreTarget026B5E5C, mFirst0x214, 0x214);
PAINTSPLASH_OFFSET(CoreTarget026B5E5C, mFourth0x220, 0x220);

static void storeFloatQuadForCore_026B5E5C(u32 tableBase, u32 value, f32 first, f32 second, f32 third, f32 fourth)
{
    PAINTSPLASH_FUNC(0x026B5E5C, void, tableBase, value, first, second, third, fourth);
    u32 coreId = gabi::call<u32>(0xC0004668u);
    u32 targetEa = gabi::load<u32>(tableBase + (coreId << 2) + 0x880u);
    CoreTarget026B5E5C* target = gabi::at<CoreTarget026B5E5C>(targetEa);
    target->mFirst0x214 = first; target->mSecond0x218 = second; target->mThird0x21C = third; target->mFourth0x220 = fourth; target->mValue0x1D8 = value;
}

VERIFY(0x026B5E5C, storeFloatQuadForCore_026B5E5C);
