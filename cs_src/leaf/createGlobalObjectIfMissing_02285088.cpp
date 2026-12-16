#include "paintsplash.h"

struct GlobalSlot02285088 {
    be<s32> mValue;
};

PAINTSPLASH_OFFSET(GlobalSlot02285088, mValue, 0);

static void createGlobalObjectIfMissing_02285088()
{
    PAINTSPLASH_FUNC(0x02285088, void);
    GlobalSlot02285088* slot = gabi::at<GlobalSlot02285088>(0x100B4974u);
    if (slot->mValue != 0)
        return;
    s32 created = gabi::call<s32>(0x02413DAC, 0x18u);
    if (created != 0) created = gabi::call<s32>(0x02284F34, created);
    slot->mValue = created;
}

VERIFY(0x02285088, createGlobalObjectIfMissing_02285088);
