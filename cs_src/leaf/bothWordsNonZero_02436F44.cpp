#include "paintsplash.h"

struct Self02436F44 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
};

PAINTSPLASH_OFFSET(Self02436F44, mWord0x4, 0x4);

static u32 bothWordsNonZero_02436F44(Self02436F44* self)
{
    PAINTSPLASH_FUNC(0x02436F44, u32, self);
    if (self->mWord0x0 == 0) {
        return 0u;
    }
    return self->mWord0x4 == 0 ? 1u : 0u;
}

VERIFY(0x02436F44, bothWordsNonZero_02436F44);
