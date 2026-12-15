#include "paintsplash.h"

struct Self02124504 {
    u8 _pad0x0[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Self02124504, mField0x14, 0x14);

static u32 process02124504_02124504(Self02124504* self)
{
    PAINTSPLASH_FUNC(0x02124504, u32, self);
    for (u32 i = 0; i < 27; i++) {
        u32 value = gabi::call<u32>(0x0212EAD8, self->mField0x14.get(), i);
        if (value != 0 && gabi::call<u32>(0x021B362C, value) != 0) {
            return 1;
        }
    }
    return 0;
}

VERIFY(0x02124504, process02124504_02124504);
