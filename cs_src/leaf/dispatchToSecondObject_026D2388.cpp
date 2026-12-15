#include "paintsplash.h"

struct DispatchVtable026D2388 {
    u8 _pad0x54[0x54];
    gfn mFunc0x54;
};

struct DispatchObject026D2388 {
    be<u8> mFirstByte0x0;
    u8 _pad0x1[3];
    gptr<DispatchVtable026D2388> mVtable0x4;
};

PAINTSPLASH_OPAQUE(DispatchFirst026D2388);

struct DispatchOwner026D2388 {
    gptr<DispatchFirst026D2388> mFirst0x0;
    gptr<DispatchObject026D2388> mSecond0x4;
};

PAINTSPLASH_OFFSET(DispatchObject026D2388, mFirstByte0x0, 0x0);
PAINTSPLASH_OFFSET(DispatchObject026D2388, mVtable0x4, 0x4);
PAINTSPLASH_OFFSET(DispatchVtable026D2388, mFunc0x54, 0x54);
PAINTSPLASH_OFFSET(DispatchOwner026D2388, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(DispatchOwner026D2388, mSecond0x4, 0x4);

static u32 dispatchToSecondObject_026D2388(DispatchOwner026D2388* self, u32 argument0, u32 argument1)
{
    PAINTSPLASH_FUNC(0x026D2388, u32, self, argument0, argument1);
    u32 result = gabi::call<u32>(0x026D2304, self->mFirst0x0.get(), argument0, argument1);
    DispatchObject026D2388* dispatch = self->mSecond0x4.get();
    if (dispatch == nullptr) return result;
    if (dispatch->mFirstByte0x0.get() == 0u) return result;
    u32 dispatched = gabi::call_ptr<u32>(dispatch->mVtable0x4->mFunc0x54.get(), dispatch, argument0, argument1);
    return result | dispatched;
}

VERIFY(0x026D2388, dispatchToSecondObject_026D2388);
