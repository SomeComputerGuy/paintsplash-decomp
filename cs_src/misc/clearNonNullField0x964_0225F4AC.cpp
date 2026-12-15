#include "paintsplash.h"

struct Self0225F4AC {
    u8 _pad0x964[0x964];
    be<u32> mField0x964;
};

PAINTSPLASH_OFFSET(Self0225F4AC, mField0x964, 0x964);

static void clearNonNullField0x964_0225F4AC(Self0225F4AC* self)
{
    PAINTSPLASH_FUNC(0x0225F4AC, void, self);
    u32 value = self->mField0x964.get();
    if (value != 0) {
        gabi::call<void>(0x02271CB0, value, 3u);
        self->mField0x964 = 0u;
    }
}

VERIFY(0x0225F4AC, clearNonNullField0x964_0225F4AC);
