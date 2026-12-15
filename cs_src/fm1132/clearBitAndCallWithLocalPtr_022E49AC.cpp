#include "paintsplash.h"

struct Object022E49AC {
    u8 _pad0x0[0x520];
    be<u32> mField0x520;
};

struct PtrSlot022E49AC {
    gptr<Object022E49AC> mPtr;
};

PAINTSPLASH_OFFSET(Object022E49AC, mField0x520, 0x520);

static u32 clearBitAndCallWithLocalPtr_022E49AC(u32 unusedR3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x022E49AC, u32, unusedR3, arg4);
    gabi::Local<PtrSlot022E49AC> slot;
    slot->mPtr = gabi::at<Object022E49AC>(arg4);
    u32 object = gabi::ea(slot->mPtr.get());
    gabi::at<Object022E49AC>(object)->mField0x520 &= 0xFFFFFFBFu;
    gabi::call<u32>(0x022EB828, object);
    return gabi::call<u32>(0x022EE224, slot.get(), 11u);
}

VERIFY(0x022E49AC, clearBitAndCallWithLocalPtr_022E49AC);
