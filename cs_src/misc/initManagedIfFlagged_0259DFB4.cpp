#include "paintsplash.h"

struct Managed0259DFB4 {
    u8 _pad0x18[0x18];
    be<u32> mVtable0x18;
};

PAINTSPLASH_OFFSET(Managed0259DFB4, mVtable0x18, 0x18);

static u32 initManagedIfFlagged_0259DFB4(u32 selfAddr, u32 flags)
{
    PAINTSPLASH_FUNC(0x0259DFB4, u32, selfAddr, flags);
    if (selfAddr == 0) {
        return 0;
    }
    Managed0259DFB4* self = gabi::at<Managed0259DFB4>(selfAddr);
    self->mVtable0x18 = 0x10086A8Cu;
    u32 result = gabi::call<u32>(0x0259D740, selfAddr, 0);
    if ((flags & 1) == 0) {
        return result;
    }
    return gabi::call<u32>(0x0241406C, selfAddr);
}

VERIFY(0x0259DFB4, initManagedIfFlagged_0259DFB4);
