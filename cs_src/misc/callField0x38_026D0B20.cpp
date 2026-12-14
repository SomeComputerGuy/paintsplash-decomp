#include "paintsplash.h"

struct Object026D0B20 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(Object026D0B20, mField0x38, 0x38);

static u32 callField0x38_026D0B20(Object026D0B20* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x026D0B20, u32, self, arg);
    u32 field = self->mField0x38;
    if (field == 0) {
        return 0xFFFFFFFFu;
    }
    return gabi::call<u32>(0x026D0A8C, field, 1u, arg);
}

VERIFY(0x026D0B20, callField0x38_026D0B20);
