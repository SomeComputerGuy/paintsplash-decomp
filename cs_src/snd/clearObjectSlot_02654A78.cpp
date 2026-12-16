#include "paintsplash.h"

struct SlotObj02654A78 {
    u8 _pad0x0[0x24];
    be<u32> mField0x24;
    be<s32> mField0x28;
};

PAINTSPLASH_OFFSET(SlotObj02654A78, mField0x24, 0x24);
PAINTSPLASH_OFFSET(SlotObj02654A78, mField0x28, 0x28);

static void clearObjectSlot_02654A78(SlotObj02654A78* obj)
{
    PAINTSPLASH_FUNC(0x02654A78, void, obj);
    s32 saved = obj->mField0x28.get();
    if (saved != -1) {
        obj->mField0x28 = -1;
        gabi::call<void>(0x026544E4, obj, (u32)saved);
    }
    gabi::call<void>(0x02654A24, obj, obj->mField0x24.get());
}

VERIFY(0x02654A78, clearObjectSlot_02654A78);
