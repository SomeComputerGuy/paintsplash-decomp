#include "paintsplash.h"

struct Source027328E4 {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(Source027328E4, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Source027328E4, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Source027328E4, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Source027328E4, mField0x48, 0x48);

static void copyNonZeroFieldsToOutputs_027328E4(Source027328E4* self, be<u32>* firstOut, be<u32>* secondOut, be<u32>* thirdOut, be<u32>* fourthOut)
{
    PAINTSPLASH_FUNC(0x027328E4, void, self, firstOut, secondOut, thirdOut, fourthOut);
    if (firstOut != nullptr) {
        u32 value = self->mField0x3C;
        if (value != 0u) {
            *firstOut = value;
        }
    }
    if (secondOut != nullptr) {
        u32 value = self->mField0x40;
        if (value != 0u) {
            *secondOut = value;
        }
    }
    if (thirdOut != nullptr) {
        *thirdOut = self->mField0x44;
    }
    if (fourthOut != nullptr) {
        *fourthOut = self->mField0x48;
    }
}

VERIFY(0x027328E4, copyNonZeroFieldsToOutputs_027328E4);
