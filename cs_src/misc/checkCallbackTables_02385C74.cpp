#include "paintsplash.h"

struct CallbackNode02385C74 {
    u8 _pad0x2BC[0x2BC];
    be<u32> mNext0x2BC;
};

struct PtrHolder02385C74 {
    be<u32> mNode0x0;
};

struct CallbackOwner02385C74 {
    u8 _pad0x90[0x90];
    gptr<PtrHolder02385C74> mHead0x90;
    u8 _pad0x1E8[0x1E8 - 0x94];
    be<u32> mEntries0x1E8[5];
};

PAINTSPLASH_OFFSET(CallbackOwner02385C74, mHead0x90, 0x90);
PAINTSPLASH_OFFSET(CallbackOwner02385C74, mEntries0x1E8, 0x1E8);
PAINTSPLASH_OFFSET(CallbackNode02385C74, mNext0x2BC, 0x2BC);

static u32 checkCallbackTables_02385C74(CallbackOwner02385C74* self)
{
    PAINTSPLASH_FUNC(0x02385C74, u32, self);
    for (u32 i = 0; i < 5; i++) {
        u32 entry = self->mEntries0x1E8[i];
        if ((s32)entry != 0) {
            entry = gabi::call<u32>(0x0233A9A8, entry);
            if ((s32)entry == 0) {
                return 0;
            }
        }
    }
    u32 node = self->mHead0x90->mNode0x0;
    if ((s32)node == 0) {
        return 1;
    }
    for (;;) {
        u32 checked = gabi::call<u32>(0x0233A9A8, node);
        if ((s32)checked == 0) {
            return 0;
        }
        node = gabi::at<CallbackNode02385C74>(node)->mNext0x2BC;
        if ((s32)node == 0) {
            return 1;
        }
    }
}

VERIFY(0x02385C74, checkCallbackTables_02385C74);
