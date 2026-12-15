#include "paintsplash.h"

struct SelfObject {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SelfObject, mField0x14, 0x14);


static u32 callWithConstantGlobalAndStoreResult_0229C414(SelfObject* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x0229C414, u32, self, arg4);
    void* global = gabi::at<void>(0x1002C514);
    u32 result = gabi::call<u32>(0x02264964, arg4, global);
    self->mField0x14 = result;
    return result;
}

VERIFY(0x0229C414, callWithConstantGlobalAndStoreResult_0229C414);
