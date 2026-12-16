#include "paintsplash.h"

struct Self023C9BE4 {
    be<u32> mItems0x0[128];
};

PAINTSPLASH_OFFSET(Self023C9BE4, mItems0x0, 0x0);

static u32 applyToArray_023C9BE4(Self023C9BE4* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x023C9BE4, u32, self, arg4, arg5);
    u32 result = 0;
    for (int i = 0; i < 128; i++) {
        result = self->mItems0x0[i];
        if (result != 0) {
            result = gabi::call<u32>(0x023CA6DC, result, arg4, arg5);
        }
    }
    return result;
}

VERIFY(0x023C9BE4, applyToArray_023C9BE4);
