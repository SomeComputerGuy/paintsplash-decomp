#include "paintsplash.h"

struct Self02287330 {
    be<u32> mElems[1024];
};

static void clear02287330(Self02287330* self, u32 target)
{
    PAINTSPLASH_FUNC(0x02287330, void, self, target);
    if (target == 0) {
        return;
    }
    for (int index = 0; index < 1024; ++index) {
        u32 value = self->mElems[index];
        if (value == target) {
            gabi::call<void>(0x0241406C, value);
            self->mElems[index] = 0;
        }
    }
}

VERIFY(0x02287330, clear02287330);
