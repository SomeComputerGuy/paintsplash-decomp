#include "paintsplash.h"

struct BaseHolder023381A0 {
    be<u32> mBase;
};

static Pair32 computeBaseAndRemaining023381A0(BaseHolder023381A0* holder, u32 index, u32 total)
{
    PAINTSPLASH_FUNC(0x023381A0, Pair32, holder, index, total);
    return Pair32{holder->mBase + index * 0x34, total - index};
}

VERIFY(0x023381A0, computeBaseAndRemaining023381A0);
