#include "paintsplash.h"

struct PriorityCallback_026F90F0 {
    be<u32> vtableAddr;
};

struct PriorityInfo_026F90F0 {
    gptr<PriorityCallback_026F90F0> callback;
    u8 _pad8[8];
    be<u32> argAddr;
};

PAINTSPLASH_OFFSET(PriorityInfo_026F90F0, callback, 0);
PAINTSPLASH_OFFSET(PriorityInfo_026F90F0, argAddr, 0xC);

static s32 getCallbackPriority_026F90F0(PriorityInfo_026F90F0* self, u32 soundId)
{
    PAINTSPLASH_FUNC(0x026F90F0, s32, self, soundId);
    PriorityCallback_026F90F0* callback = self->callback;
    if (callback == nullptr) {
        return 0;
    }
    u32 vtableAddr = callback->vtableAddr;
    u32 funcAddr = gabi::load<u32>(vtableAddr + 0x1C);
    return gabi::call_ptr<s32>(funcAddr, callback, (u32)self->argAddr, soundId);
}

VERIFY(0x026F90F0, getCallbackPriority_026F90F0);
