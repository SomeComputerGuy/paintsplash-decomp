#include "paintsplash.h"

struct EntryVtbl025AC488 {
    u8 _pad0x54[0x54];
    gfn mFn0x54;
    u8 _pad0x58[0x7C];
    gfn mFn0xD4;
};

struct Entry025AC488 {
    u8 _pad0x0C[0x0C];
    gptr<EntryVtbl025AC488> mVtable0x0C;
};

struct Self025AC488 {
    u8 _pad0x738[0x738];
    be<u32> mCount0x738;
    be<u32> mFlag0x73C;
};

PAINTSPLASH_OFFSET(EntryVtbl025AC488, mFn0x54, 0x54);
PAINTSPLASH_OFFSET(EntryVtbl025AC488, mFn0xD4, 0xD4);
PAINTSPLASH_OFFSET(Entry025AC488, mVtable0x0C, 0x0C);
PAINTSPLASH_OFFSET(Self025AC488, mCount0x738, 0x738);
PAINTSPLASH_OFFSET(Self025AC488, mFlag0x73C, 0x73C);

static Entry025AC488* loadEntry025AC488(Self025AC488* self, u32 off)
{
    return gabi::call<Entry025AC488*>(0x02414A40, gabi::at<Entry025AC488>(gabi::ea(self) + 8u + self->mCount0x738.get() * 0x170u + off));
}

static Entry025AC488* callEntryFnD4025AC488(Entry025AC488* entry)
{
    if (entry == nullptr)
        return nullptr;
    u32 fn = entry->mVtable0x0C->mFn0xD4.get();
    if (gabi::call_ptr<u32>(fn, entry) == 0)
        return nullptr;
    return entry;
}

static void callEntryFn54025AC488(Entry025AC488* entry, f32 value)
{
    if (entry == nullptr)
        return;
    u32 fn = entry->mVtable0x0C->mFn0x54.get();
    gabi::call_ptr<void>(fn, entry, value);
}

static void callEntryCallbacks_025AC488(Self025AC488* self)
{
    PAINTSPLASH_FUNC(0x025AC488, void, self);
    Entry025AC488* entry0 = loadEntry025AC488(self, 0u); Entry025AC488* entry1 = loadEntry025AC488(self, 8u);
    Entry025AC488* entry2 = loadEntry025AC488(self, 0x10u); Entry025AC488* entry3 = loadEntry025AC488(self, 0x18u);
    Entry025AC488* entry4 = loadEntry025AC488(self, 0x20u); entry0 = callEntryFnD4025AC488(entry0); entry1 = callEntryFnD4025AC488(entry1);
    entry2 = callEntryFnD4025AC488(entry2); entry3 = callEntryFnD4025AC488(entry3); entry4 = callEntryFnD4025AC488(entry4);
    if (entry0 != nullptr)
        return;
    f32 value = gabi::load<f32>(0x10087978u); callEntryFn54025AC488(entry1, value); callEntryFn54025AC488(entry2, value);
    callEntryFn54025AC488(entry3, value); callEntryFn54025AC488(entry4, value); u32 count = self->mCount0x738.get();
    if ((s32)count > 0) {
        self->mCount0x738 = count - 1; gabi::call<void>(0x025AC254, self, gabi::load<f32>(0x10087980u)); self->mFlag0x73C = 1;
    } else {
        self->mFlag0x73C = 0;
    }
}

VERIFY(0x025AC488, callEntryCallbacks_025AC488);
