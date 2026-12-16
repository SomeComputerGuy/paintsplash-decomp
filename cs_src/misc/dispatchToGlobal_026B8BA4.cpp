#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self026B8BA4);

static u32 globalObjectAddr_026B8BA4()
{
    return gabi::load<u32>(0x100B6490);
}

static u32 dispatchToGlobal_026B8BA4(Self026B8BA4* self, u32 param)
{
    PAINTSPLASH_FUNC(0x026B8BA4, u32, self, param);
    if (param == 0) {
        return gabi::call<u32>(0x026B8B60, self);
    }
    u32 objectAddr = globalObjectAddr_026B8BA4();
    u32 vtableAddr = gabi::load<u32>(objectAddr);
    u32 funcAddr = gabi::load<u32>(vtableAddr + 0x1C);
    return gabi::call_ptr<u32>(funcAddr, objectAddr, self);
}

VERIFY(0x026B8BA4, dispatchToGlobal_026B8BA4);
