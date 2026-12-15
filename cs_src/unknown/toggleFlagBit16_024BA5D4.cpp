#include "paintsplash.h"


struct Self024BA5D4 {
    be<u32> mPair0x0;
    be<u32> mPair0x4;
};
struct Derived024BA5D4 {
    u8 _pad0x120[0x120];
    be<u32> mFlags0x120;
};
PAINTSPLASH_OFFSET(Self024BA5D4, mPair0x4, 0x4);
PAINTSPLASH_OFFSET(Derived024BA5D4, mFlags0x120, 0x120);
struct FlaggedObject024BA5D4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject024BA5D4, mField0x14, 0x14);

static void toggleFlagBit16_024BA5D4(Self024BA5D4* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x024BA5D4, void, self, arg4);
    if ((self->mPair0x0 | self->mPair0x4) == 0u) {
        return;
    }
    if (gabi::call<u32>(0x02414A40, self) == 0u) {
        return;
    }
    u32 again = gabi::call<u32>(0x02414A40, self);
    Derived024BA5D4* derived = gabi::call<Derived024BA5D4*>(0x02134D2C, again);
    if (arg4 != 0u) {
        derived->mFlags0x120 |= 0x00010000u;
    } else {
        derived->mFlags0x120 &= 0xFFFEFFFFu;
    }
    FlaggedObject024BA5D4* flagged = gabi::call<FlaggedObject024BA5D4*>(0x0211CF98, gabi::load<u32>(0x100B5F3C));
    flagged->mField0x14 = 1u;
}
VERIFY(0x024BA5D4, toggleFlagBit16_024BA5D4);
