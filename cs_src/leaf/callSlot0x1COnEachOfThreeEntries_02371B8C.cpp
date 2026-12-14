#include "paintsplash.h"

struct Vtable02371B8C {
    u8 _pad0x1C[0x1C];
    gfn mSlot0x1C;
};

struct Entry02371B8C {
    u8 _pad0x1C[0x1C];
    gptr<Vtable02371B8C> mVtable0x1C;
};

struct Owner02371B8C {
    u8 _pad0x30[0x30];
    gptr<Entry02371B8C> mEntries[3];
};

PAINTSPLASH_OFFSET(Vtable02371B8C, mSlot0x1C, 0x1C);
PAINTSPLASH_OFFSET(Entry02371B8C, mVtable0x1C, 0x1C);
PAINTSPLASH_OFFSET(Owner02371B8C, mEntries, 0x30);

static void callSlot0x1COnEachOfThreeEntries_02371B8C(Owner02371B8C* self)
{
    PAINTSPLASH_FUNC(0x02371B8C, void, self);
    for (u32 i = 0; i < 3; i++) {
        Entry02371B8C* entry = self->mEntries[i].get();
        if (entry) {
            u32 slot = entry->mVtable0x1C->mSlot0x1C.get();
            gabi::call_ptr<void>(slot, entry);
        }
    }
}

VERIFY(0x02371B8C, callSlot0x1COnEachOfThreeEntries_02371B8C);
