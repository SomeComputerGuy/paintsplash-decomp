#include "paintsplash.h"

struct SplitQuotientsOut026FEC2C {
    be<u32> mValues0x0[4];
};

struct SplitQuotientsSrc026FEC2C {
    u8 _pad0x0[0xC];
    be<u32> mField0xC;
    be<u32> mField0x10;
    u8 _pad0x14[8];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(SplitQuotientsSrc026FEC2C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(SplitQuotientsSrc026FEC2C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(SplitQuotientsSrc026FEC2C, mField0x1C, 0x1C);

static void splitQuotients_026FEC2C(SplitQuotientsOut026FEC2C* out, SplitQuotientsSrc026FEC2C* source)
{
    PAINTSPLASH_FUNC(0x026FEC2C, void, out, source);
    u32 firstQuotient = ppc_divwu(source->mField0x10 - 1u, source->mField0x1C);
    out->mValues0x0[0] = firstQuotient;
    u32 storedFirst = out->mValues0x0[0], value = source->mField0xC, divisor = source->mField0x1C;
    u32 remainder = value - ppc_divwu(value, divisor) * divisor;
    out->mValues0x0[1] = remainder;
    u32 storedRemainder = out->mValues0x0[1], secondQuotient = ppc_divwu(source->mField0xC - storedRemainder, source->mField0x1C);
    out->mValues0x0[2] = secondQuotient;
    out->mValues0x0[3] = storedFirst - out->mValues0x0[2] + 1u;
}

VERIFY(0x026FEC2C, splitQuotients_026FEC2C);
