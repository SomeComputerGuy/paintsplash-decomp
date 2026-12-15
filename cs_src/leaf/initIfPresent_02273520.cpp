#include "paintsplash.h"

PAINTSPLASH_OPAQUE(InitInput02273520);

struct InitOutput02273520 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u8> mField0x8;
};

PAINTSPLASH_OFFSET(InitOutput02273520, mField0x0, 0);
PAINTSPLASH_OFFSET(InitOutput02273520, mField0x4, 4);
PAINTSPLASH_OFFSET(InitOutput02273520, mField0x8, 8);

static void initIfPresent_02273520(InitOutput02273520* output, InitInput02273520* input)
{
    PAINTSPLASH_FUNC(0x02273520, void, output, input);
    if (input != nullptr && gabi::load<u8>(gabi::ea(input)) != 0) {
        u32 base = gabi::ea(input);
        output->mField0x0 = base + 4u; output->mField0x4 = base + 0x218u; output->mField0x8 = 1;
        return;
    }
    gabi::call<void>(0x0227303C, output);
}

VERIFY(0x02273520, initIfPresent_02273520);
