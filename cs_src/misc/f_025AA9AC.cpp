#include "paintsplash.h"

struct Self025AA9AC {
    u8 _pad0x20[0x20];
    be<u32> mObject0x20;
    be<u32> mField0x24;
    be<u32> mObject0x28;
    u8 _pad0x2C[0xD0 - 0x2C];
    be<u8> mFlags;
};

PAINTSPLASH_OFFSET(Self025AA9AC, mObject0x20, 0x20);
PAINTSPLASH_OFFSET(Self025AA9AC, mObject0x28, 0x28);
PAINTSPLASH_OFFSET(Self025AA9AC, mFlags, 0xD0);

static void update025AA9AC(Self025AA9AC* self, f32 value1, f32 value2)
{
    PAINTSPLASH_FUNC(0x025AA9AC, void, self, value1, value2);
    if (self->mFlags != 0) {
        gabi::call<void>(0x025A2C00, value1, value2);
        return;
    }
    u32 first = gabi::call<u32>(0x02414A40, &self->mObject0x20);
    u32 second = gabi::call<u32>(0x02414A40, &self->mObject0x28);
    if (first != 0) {
        gabi::call<void>(0x025DAB5C, first, value1, value2);
    }
    if (second != 0) {
        gabi::call<void>(0x025DAB5C, second, value1, value2);
    }
}

VERIFY(0x025AA9AC, update025AA9AC);
