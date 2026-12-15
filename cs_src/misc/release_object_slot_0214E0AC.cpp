#include "paintsplash.h"

struct ReleaseSlotMid0214E0AC {
    u8 _pad0x14[0x14];
    be<u32> mFn0x14;
};

struct ReleaseSlotObj0214E0AC {
    u8 _pad0x974[0x974];
    gptr<ReleaseSlotMid0214E0AC> mMid0x974;
};

struct ReleaseSlot0214E0AC {
    u8 _pad0x2EC[0x2EC];
    gptr<ReleaseSlotObj0214E0AC> mObj0x2EC;
};

PAINTSPLASH_OFFSET(ReleaseSlot0214E0AC, mObj0x2EC, 0x2EC);
PAINTSPLASH_OFFSET(ReleaseSlotObj0214E0AC, mMid0x974, 0x974);
PAINTSPLASH_OFFSET(ReleaseSlotMid0214E0AC, mFn0x14, 0x14);

static void releaseObjectSlot_0214E0AC(ReleaseSlot0214E0AC* self)
{
    PAINTSPLASH_FUNC(0x0214E0AC, void, self);
    ReleaseSlotObj0214E0AC* obj = self->mObj0x2EC.get();
    if (obj != nullptr) {
        u32 fn = obj->mMid0x974->mFn0x14;
        gabi::call_ptr<void>(fn, obj, 3), self->mObj0x2EC = nullptr;
    }
}

VERIFY(0x0214E0AC, releaseObjectSlot_0214E0AC);
