#include "paintsplash.h"

struct EntryVtable02318C74 {
    u8 _pad0xC[0xC];
    gfn mSlot0xC;
};

struct Entry02318C74 {
    u8 _pad0x28[0x28];
    gptr<EntryVtable02318C74> mVtable0x28;
};

struct SlotOwner02318C74 {
    gptr<Entry02318C74> mEntry0x00;
    gptr<Entry02318C74> mEntry0x04;
    gptr<Entry02318C74> mEntry0x08;
    gptr<Entry02318C74> mEntry0x0C;
    gptr<Entry02318C74> mEntry0x10;
    gptr<Entry02318C74> mEntry0x14;
    gptr<Entry02318C74> mEntry0x18;
    gptr<Entry02318C74> mEntry0x1C;
};

PAINTSPLASH_OFFSET(EntryVtable02318C74, mSlot0xC, 0xC);
PAINTSPLASH_OFFSET(Entry02318C74, mVtable0x28, 0x28);
PAINTSPLASH_OFFSET(SlotOwner02318C74, mEntry0x04, 0x4);
PAINTSPLASH_OFFSET(SlotOwner02318C74, mEntry0x1C, 0x1C);

static SlotOwner02318C74* replaceEntrySlots_02318C74(SlotOwner02318C74* owner)
{
    PAINTSPLASH_FUNC(0x02318C74, SlotOwner02318C74*, owner);
    if (owner == nullptr) {
        owner = gabi::call<SlotOwner02318C74*>(0x02413DAC, 0x20u);
        if (owner == nullptr)
            return owner;
    }
    gabi::call<void>(0x02318C1C, owner);
    auto replaceSlot = [&](gptr<Entry02318C74>& slot, u32 index, u32 dataAddress, u32 storedAddress) {
        Entry02318C74* replacement = gabi::call<Entry02318C74*>(0x02413DAC, 0x2Cu);
        if (replacement != nullptr) {
            gabi::call<void>(0x02254860, replacement, dataAddress, index);
            replacement->mVtable0x28 = gabi::at<EntryVtable02318C74>(storedAddress);
        }
        Entry02318C74* existing = slot;
        if (existing != replacement) {
            if (existing != nullptr)
                gabi::call_ptr<void>(existing->mVtable0x28->mSlot0xC.get(), existing, 3u);
            slot = replacement;
        }
    };
    replaceSlot(owner->mEntry0x00, 0u, 0x1003724Cu, 0x10037318u);
    replaceSlot(owner->mEntry0x04, 1u, 0x10037254u, 0x10037348u);
    replaceSlot(owner->mEntry0x08, 2u, 0x1003725Cu, 0x10037378u);
    replaceSlot(owner->mEntry0x0C, 3u, 0x10037244u, 0x100373A8u);
    replaceSlot(owner->mEntry0x10, 4u, 0x10037264u, 0x100373D8u);
    replaceSlot(owner->mEntry0x14, 5u, 0x1003726Cu, 0x10037408u);
    replaceSlot(owner->mEntry0x18, 6u, 0x10037274u, 0x10037438u);
    replaceSlot(owner->mEntry0x1C, 7u, 0x1003727Cu, 0x10037468u);
    return owner;
}

VERIFY(0x02318C74, replaceEntrySlots_02318C74);
