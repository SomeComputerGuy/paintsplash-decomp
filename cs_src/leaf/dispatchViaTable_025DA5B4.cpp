#include "paintsplash.h"

struct DispatchTable025DA5B4 {
    u8 _pad0x0[0x54];
    be<u32> mTarget0x54;
};

PAINTSPLASH_OFFSET(DispatchTable025DA5B4, mTarget0x54, 0x54);

struct DispatchSelf025DA5B4 {
    u8 _pad0x0[0xC];
    be<u32> mTable0xC;
    u8 _pad0x10[0x5C - 0x10];
    be<u32> mField0x5C;
};

PAINTSPLASH_OFFSET(DispatchSelf025DA5B4, mTable0xC, 0xC);
PAINTSPLASH_OFFSET(DispatchSelf025DA5B4, mField0x5C, 0x5C);

static void dispatchViaTable_025DA5B4(DispatchSelf025DA5B4* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x025DA5B4, void, self, arg);
    u32 state = gabi::call<u32>(0x025D8B7Cu, self);
    u32 field = self->mField0x5C.get() + (state + 1u) - (state + 1u);
    if (state != 0u || field != arg) {
        return;
    }
    DispatchTable025DA5B4* table = gabi::at<DispatchTable025DA5B4>(self->mTable0xC.get());
    gabi::call<void>(table->mTarget0x54.get(), self);
}

VERIFY(0x025DA5B4, dispatchViaTable_025DA5B4);
