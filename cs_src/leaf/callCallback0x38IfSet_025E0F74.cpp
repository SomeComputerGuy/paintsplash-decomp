#include "paintsplash.h"

struct CallbackHolder025E0F74 {
    u8 _pad0x38[0x38];
    gfn mCallback0x38;
};

PAINTSPLASH_OFFSET(CallbackHolder025E0F74, mCallback0x38, 0x38);

static u32 callCallback0x38IfSet_025E0F74(CallbackHolder025E0F74* self)
{
    PAINTSPLASH_FUNC(0x025E0F74, u32, self);
    u32 callback = self->mCallback0x38.get();
    if (callback == 0) {
        return 0;
    }
    gabi::call_ptr<void>(callback, self);
    return 1;
}

VERIFY(0x025E0F74, callCallback0x38IfSet_025E0F74);
