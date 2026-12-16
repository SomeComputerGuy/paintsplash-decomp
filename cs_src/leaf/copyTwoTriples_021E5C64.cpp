#include "paintsplash.h"

struct Triple021E5C64 {
    be<u32> mValues[3];
};

struct TwoTriples021E5C64 {
    be<u32> mValues[6];
};

static void copyTwoTriples_021E5C64(TwoTriples021E5C64* output, const Triple021E5C64* first, const Triple021E5C64* second)
{
    PAINTSPLASH_FUNC(0x021E5C64, void, output, first, second);
    u32 value = first->mValues[0];
    output->mValues[0] = value;
    value = first->mValues[1];
    output->mValues[1] = value;
    value = first->mValues[2];
    output->mValues[2] = value;
    value = second->mValues[0];
    output->mValues[3] = value;
    value = second->mValues[1];
    output->mValues[4] = value;
    value = second->mValues[2];
    output->mValues[5] = value;
}

VERIFY(0x021E5C64, copyTwoTriples_021E5C64);
