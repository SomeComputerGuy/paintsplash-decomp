#include "paintsplash.h"

struct Holder0271DB98 {
    u8 _pad0x4C[0x4C];
    be<u32> mField0x4C;
};

PAINTSPLASH_OFFSET(Holder0271DB98, mField0x4C, 0x4C);

static u32 setField0x4CAndReturnZero_0271DB98(Holder0271DB98* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0271DB98, u32, self, value);
    self->mField0x4C = value;
    return 0u;
}

VERIFY(0x0271DB98, setField0x4CAndReturnZero_0271DB98);
