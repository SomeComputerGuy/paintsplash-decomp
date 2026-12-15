#include "paintsplash.h"

struct FourCCEntry02716D68 {
    be<u32> mCode0x0;
    be<u32> mUnused0x4;
    be<u32> mZero0x8;
};

struct FourCCList02716D68 {
    FourCCEntry02716D68 mEntries0x0[4];
};

struct FourCCHolder02716D68 {
    u8 _pad0x30[0x30];
    gptr<FourCCList02716D68> mEntries0x30;
};

PAINTSPLASH_OFFSET(FourCCEntry02716D68, mCode0x0, 0x0);
PAINTSPLASH_OFFSET(FourCCEntry02716D68, mUnused0x4, 0x4);
PAINTSPLASH_OFFSET(FourCCEntry02716D68, mZero0x8, 0x8);
PAINTSPLASH_SIZE(FourCCEntry02716D68, 0xC);
PAINTSPLASH_OFFSET(FourCCHolder02716D68, mEntries0x30, 0x30);

static void setFourCCList_02716D68(FourCCHolder02716D68* self)
{
    PAINTSPLASH_FUNC(0x02716D68, void, self);
    FourCCList02716D68* entries = self->mEntries0x30.get();
    entries->mEntries0x0[0].mCode0x0 = 0x63707274u, entries->mEntries0x0[0].mZero0x8 = 0, entries->mEntries0x0[1].mCode0x0 = 0x61757468u, entries->mEntries0x0[1].mZero0x8 = 0, entries->mEntries0x0[2].mCode0x0 = 0x7469746Cu, entries->mEntries0x0[2].mZero0x8 = 0, entries->mEntries0x0[3].mCode0x0 = 0x64736370u, entries->mEntries0x0[3].mZero0x8 = 0;
}

VERIFY(0x02716D68, setFourCCList_02716D68);
