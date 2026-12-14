#include "paintsplash.h"

struct Output026DB1FC {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Output026DB1FC, mField0x0, 0);
PAINTSPLASH_OFFSET(Output026DB1FC, mField0x4, 0x4);

static u32 storeFlagPairForMode_026DB1FC(u32 mode, Output026DB1FC* output)
{
    PAINTSPLASH_FUNC(0x026DB1FC, u32, mode, output);
    if (mode == 0u) {
        output->mField0x4 = 0u; output->mField0x0 = 0u;
        return 1u;
    }
    if (mode == 1u) {
        output->mField0x0 = 1u; output->mField0x4 = 0u;
        return 1u;
    }
    return 0u;
}

VERIFY(0x026DB1FC, storeFlagPairForMode_026DB1FC);
