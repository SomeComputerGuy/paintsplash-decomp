#include "paintsplash.h"

struct SavedIdObject02666C60 {
    u8 _pad0x354[0x354];
    be<s16> mSavedId;
};

PAINTSPLASH_OFFSET(SavedIdObject02666C60, mSavedId, 0x354);

static void releaseSavedObject_02666C60(SavedIdObject02666C60* self)
{
    PAINTSPLASH_FUNC(0x02666C60, void, self);
    s16 savedId = self->mSavedId;
    u32 found = gabi::call<u32>(0x02666BB4u, self, (u32)(s32)savedId);
    if (found == 0) return;
    gabi::call<void>(0x02674F68u, found);
    self->mSavedId = -1;
}

VERIFY(0x02666C60, releaseSavedObject_02666C60);
