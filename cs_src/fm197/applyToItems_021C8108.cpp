#include "paintsplash.h"

struct Self021C8108 {
    u8 _pad0xA4[0xA4];
    be<u32> mItems0xA4[16];
};

PAINTSPLASH_OFFSET(Self021C8108, mItems0xA4, 0xA4);

static u32 applyToItems_021C8108(Self021C8108* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x021C8108, u32, self, arg4);
    u32 result = 0;
    for (int i = 0; i < 16; i++) {
        result = self->mItems0xA4[i];
        if (result != 0) {
            result = gabi::call<u32>(0x021C8EF4, result, arg4);
        }
    }
    return result;
}

VERIFY(0x021C8108, applyToItems_021C8108);
