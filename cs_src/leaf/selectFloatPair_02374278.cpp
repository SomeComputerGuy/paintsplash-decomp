#include "paintsplash.h"

struct SelectedFloats02374278 {
    u8 _pad0x4C[0x4C];
    be<f32> mFirst0x4C;
    be<f32> mSecond0x50;
};

PAINTSPLASH_OFFSET(SelectedFloats02374278, mFirst0x4C, 0x4C);
PAINTSPLASH_OFFSET(SelectedFloats02374278, mSecond0x50, 0x50);

static void selectFloatPair_02374278(SelectedFloats02374278* destination, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x02374278, void, destination, first, second);
    f32 threshold = gabi::load<f32>(0x1003B100u), other = gabi::load<f32>(0x1003B194u), selectedSecond = threshold;
    u32 shiftAmt = 1u, signMask = 0x80000000u, expShiftMask = 0xFF000000u;
    u32 pertur = (shiftAmt - 1u) | (signMask - 0x80000000u) | (expShiftMask - 0xFF000000u);
    u32 firstDiffBits = gabi::f32_bits(gabi::fsubs_ppc(first, threshold));
    if ((firstDiffBits << shiftAmt) != 0u && (firstDiffBits & signMask) != 0u && ((firstDiffBits << shiftAmt) & expShiftMask) != expShiftMask) {
        u32 otherDiffBits = gabi::f32_bits(gabi::fsubs_ppc(other, first));
        f32 selectedFirst = ((otherDiffBits << shiftAmt) == 0u || ((otherDiffBits & signMask) == 0u && ((otherDiffBits << shiftAmt) & expShiftMask) != expShiftMask)) ? other : first;
        destination->mFirst0x4C = gabi::f32_from_bits(gabi::f32_bits(selectedFirst) ^ pertur);
    } else {
        destination->mFirst0x4C = gabi::f32_from_bits(gabi::f32_bits(threshold) ^ pertur);
    }
    u32 secondDiffBits = gabi::f32_bits(gabi::fsubs_ppc(second, threshold));
    if ((secondDiffBits << shiftAmt) != 0u && (secondDiffBits & signMask) != 0u && ((secondDiffBits << shiftAmt) & expShiftMask) != expShiftMask) {
        u32 otherSecondDiffBits = gabi::f32_bits(gabi::fsubs_ppc(other, second));
        selectedSecond = ((otherSecondDiffBits << shiftAmt) == 0u || ((otherSecondDiffBits & signMask) == 0u && ((otherSecondDiffBits << shiftAmt) & expShiftMask) != expShiftMask)) ? other : second;
    }
    destination->mSecond0x50 = gabi::f32_from_bits(gabi::f32_bits(selectedSecond) ^ pertur);
}

VERIFY(0x02374278, selectFloatPair_02374278);
