#include "paintsplash.h"

struct PairHolder0272A648 {
    u8 _pad0x90[0x90];
    be<u32> mField0x90;
    be<u32> mField0x94;
};

PAINTSPLASH_OFFSET(PairHolder0272A648, mField0x90, 0x90);
PAINTSPLASH_OFFSET(PairHolder0272A648, mField0x94, 0x94);

static Pair32 getFieldPair_0272A648(PairHolder0272A648* self)
{
    PAINTSPLASH_FUNC(0x0272A648, Pair32, self);
    return Pair32{self->mField0x90, self->mField0x94};
}

VERIFY(0x0272A648, getFieldPair_0272A648);
