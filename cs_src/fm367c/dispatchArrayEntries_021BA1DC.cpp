#include "paintsplash.h"

struct Owner021BA1DC {
    u8 _pad0x9[9];
    be<u8> mActive0x9;
};

struct Inner021BA1DC {
    u8 _pad0x4C[0x4C];
    gfn mSlot0x4C;
};

struct Entry021BA1DC {
    u8 _pad0x4[4];
    gptr<Inner021BA1DC> mInner0x4;
};

PAINTSPLASH_OFFSET(Owner021BA1DC, mActive0x9, 9);
PAINTSPLASH_OFFSET(Inner021BA1DC, mSlot0x4C, 0x4C);
PAINTSPLASH_OFFSET(Entry021BA1DC, mInner0x4, 4);

static void dispatchArrayEntries_021BA1DC(Owner021BA1DC* self)
{
    PAINTSPLASH_FUNC(0x021BA1DC, void, self);
    if (self->mActive0x9 == 0u) return;
    gabi::call<u32>(0x021B7DD8, self);
    u32 array = gabi::ea(self) + 0xF0u;
    for (u32 i = 0; i < 0x1Bu; i++) {
        u32 entry = gabi::load<u32>(array + i * 8u);
        if (entry == 0u) continue;
        u32 checked = gabi::call<u32>(0x021348B0, entry);
        Entry021BA1DC* entryPtr = gabi::at<Entry021BA1DC>(checked);
        u32 fn = entryPtr->mInner0x4->mSlot0x4C.get();
        gabi::call_ptr<void>(fn, checked);
    }
}

VERIFY(0x021BA1DC, dispatchArrayEntries_021BA1DC);
