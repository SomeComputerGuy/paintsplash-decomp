#include "paintsplash.h"

struct SelfTable02737E08 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
    u8 _pad0x3C[4];
    be<u32> mField0x40;
    be<u32> mField0x44;
    be<u8> mField0x48;
    u8 _pad0x49[0xF];
    be<u32> mField0x58;
    u8 _pad0x5C[0x10];
    be<u32> mField0x6C;
};

struct SingleWord02737E08 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(SelfTable02737E08, mField0x38, 0x38);
PAINTSPLASH_OFFSET(SelfTable02737E08, mField0x40, 0x40);
PAINTSPLASH_OFFSET(SelfTable02737E08, mField0x44, 0x44);
PAINTSPLASH_OFFSET(SelfTable02737E08, mField0x48, 0x48);
PAINTSPLASH_OFFSET(SelfTable02737E08, mField0x58, 0x58);
PAINTSPLASH_OFFSET(SelfTable02737E08, mField0x6C, 0x6C);

static u32 lookupSlotDifference_02737E08(SelfTable02737E08* self, u32 firstValue, u32 secondValue, SingleWord02737E08* resultOut, SingleWord02737E08* secondaryOut)
{
    PAINTSPLASH_FUNC(0x02737E08, u32, self, firstValue, secondValue, resultOut, secondaryOut);
    if (resultOut == nullptr) return 0xFF676984u;
    if (self->mField0x48 != 0) {
        if (self->mField0x38 == 0u || self->mField0x58 == 0u) {
            resultOut->mField0x0 = 0u;
            return 0u;
        }
        s32 firstResult = gabi::call<s32>(0x02737BE4, self, firstValue);
        u32 limit = self->mField0x40;
        if ((u32)firstResult == limit) {
            s32 secondResult = gabi::call<s32>(0x02737BE4, self, secondValue);
            if ((u32)secondResult == limit) {
                resultOut->mField0x0 = secondValue + 1u - firstValue;
                return 0u;
            }
            u32 valuesBase = self->mField0x6C;
            u32 entryValue = gabi::load<u32>(valuesBase + ((limit << 2) & 0xFFFFFFFCu) + 4u);
            resultOut->mField0x0 = entryValue - firstValue;
            return 0u;
        }
        if (secondaryOut != nullptr) {
            secondaryOut->mField0x0 = (u32)firstResult;
            self->mField0x44 = secondaryOut->mField0x0;
        }
        resultOut->mField0x0 = 0xFFFFFFFFu;
        return 0xFFFFFFFFu;
    }
    resultOut->mField0x0 = secondValue + 1u - firstValue;
    return 0u;
}

VERIFY(0x02737E08, lookupSlotDifference_02737E08);
