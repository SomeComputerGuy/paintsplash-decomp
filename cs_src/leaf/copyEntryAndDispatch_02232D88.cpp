#include "paintsplash.h"

struct EntryPair02232D88 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

struct Object02232D88 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

PAINTSPLASH_OFFSET(EntryPair02232D88, mSecond0x4, 0x4);
PAINTSPLASH_OFFSET(Object02232D88, mSecond0x4, 0x4);

static void copyEntryAndDispatch_02232D88(Object02232D88* self, u32 index, u32 context)
{
    PAINTSPLASH_FUNC(0x02232D88, void, self, index, context);
    EntryPair02232D88* entry = gabi::at<EntryPair02232D88>(gabi::ea(self) + 8u + (index << 3));
    self->mFirst0x0 = entry->mFirst0x0; self->mSecond0x4 = entry->mSecond0x4;
    gabi::call<void>(0x02414A6C, gabi::ea(self) + 0xB0u, context);
}

VERIFY(0x02232D88, copyEntryAndDispatch_02232D88);
