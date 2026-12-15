#include "paintsplash.h"

struct ValueObject {
    be<u32> mField0x00;
};

PAINTSPLASH_OFFSET(ValueObject, mField0x00, 0x00);
PAINTSPLASH_SIZE(ValueObject, 0x04);


static u32 callWithCopiedValue_023F4F74(void* self, ValueObject* source)
{
    PAINTSPLASH_FUNC(0x023F4F74, u32, self, source);
    gabi::FrameLocal<ValueObject> local(8);
    local->mField0x00 = source->mField0x00;
    u32 result = gabi::call<u32>(0x023F4EA4, self, local.get());
    if ((s32)result != 0) {
        result = gabi::call<u32>(0x023F0C14, result);
    }
    return result;
}

VERIFY(0x023F4F74, callWithCopiedValue_023F4F74);
