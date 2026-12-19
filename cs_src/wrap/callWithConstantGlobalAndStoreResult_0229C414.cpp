#include "paintsplash.h"
#include "Class_0229C414.h"

static u32 callWithConstantGlobalAndStoreResult_0229C414(Class_0229C414* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x0229C414, u32, self, arg4);
    void* global = gabi::at<void>(0x1002C514);
    u32 result = gabi::call<u32>(0x02264964, arg4, global);
    self->field_0x14 = result;
    return result;
}

VERIFY(0x0229C414, callWithConstantGlobalAndStoreResult_0229C414);
