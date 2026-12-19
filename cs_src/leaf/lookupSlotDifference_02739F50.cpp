#include "paintsplash.h"
#include "Class_02739F50.h"

struct SingleWord02739F50 {
    be<u32> mField0x0;
};

static u32 lookupSlotDifference_02739F50(Class_02739F50* self, u32 firstValue, u32 secondValue, SingleWord02739F50* resultOut, SingleWord02739F50* secondaryOut)
{
    PAINTSPLASH_FUNC(0x02739F50, u32, self, firstValue, secondValue, resultOut, secondaryOut);
    if (resultOut == nullptr) return 0xFF676984u;
    if (self->field_0x48 != 0) {
        if (self->field_0x38 == 0u || self->field_0x58 == 0u) {
            resultOut->mField0x0 = 0u;
            return 0u;
        }
        s32 firstResult = gabi::call<s32>(0x02739BD8, self, firstValue);
        u32 limit = self->field_0x40;
        if ((u32)firstResult == limit) {
            s32 secondResult = gabi::call<s32>(0x02739BD8, self, secondValue);
            if ((u32)secondResult == limit) {
                resultOut->mField0x0 = secondValue + 1u - firstValue;
                return 0u;
            }
            u32 valuesBase = self->field_0x6C;
            u32 entryValue = gabi::load<u32>(valuesBase + ((limit << 2) & 0xFFFFFFFCu) + 4u);
            resultOut->mField0x0 = entryValue - firstValue;
            return 0u;
        }
        if (secondaryOut != nullptr) {
            secondaryOut->mField0x0 = (u32)firstResult;
            self->field_0x44 = secondaryOut->mField0x0;
        }
        resultOut->mField0x0 = 0xFFFFFFFFu;
        return 0xFFFFFFFFu;
    }
    resultOut->mField0x0 = secondValue + 1u - firstValue;
    return 0u;
}

VERIFY(0x02739F50, lookupSlotDifference_02739F50);
