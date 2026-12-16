#include "paintsplash.h"

struct ResetObject023BD620 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
    u8 _pad0x34[0x34];
    be<u32> mField0x68;
    be<u32> mField0x6C;
};

PAINTSPLASH_OFFSET(ResetObject023BD620, mField0x30, 0x30);
PAINTSPLASH_OFFSET(ResetObject023BD620, mField0x68, 0x68);
PAINTSPLASH_OFFSET(ResetObject023BD620, mField0x6C, 0x6C);

static void resetObject023BD620_023BD620(ResetObject023BD620* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023BD620, void, self, flags);
    if (self == nullptr)
        return;
    self->mField0x30 = 0x10040440u;
    if (gabi::call<u32>(0x02414A40, &self->mField0x68) != 0) {
        u32 value = gabi::call<u32>(0x02414A40, &self->mField0x68);
        gabi::call<void>(0x02377884, value);
        self->mField0x68 = 0, self->mField0x6C = 0;
    }
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023BD620, resetObject023BD620_023BD620);
