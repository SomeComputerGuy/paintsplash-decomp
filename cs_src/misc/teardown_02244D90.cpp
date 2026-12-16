#include "paintsplash.h"

struct Target02244D90 {
    gptr<void> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Target02244D90, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Target02244D90, mField0x4, 0x4);

static void teardown_02244D90(Target02244D90* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02244D90, void, self, flags);
    if (self == NULL) {
        return;
    }
    void* first = self->mField0x0.get(); self->mField0x4 = 0x10028D3C;
    if (first != NULL) {
        gabi::call<void>(0x02246738, first, 3);
    }
    if ((flags & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02244D90, teardown_02244D90);
