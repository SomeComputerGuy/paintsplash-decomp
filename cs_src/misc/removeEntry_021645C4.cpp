#include "paintsplash.h"

struct Entry021645C4 {
    u8 _pad0x110[0x110];
    be<u32> mField0x110;
    be<u32> mField0x114;
    u8 _pad0x118[8];
    be<u32> mField0x120;
    u8 _pad0x130[0xC];
};

struct Obj021645C4 {
    u8 _pad0x5840[0x5840];
    be<u32> mCount0x5840;
};

PAINTSPLASH_OFFSET(Entry021645C4, mField0x110, 0x110);
PAINTSPLASH_OFFSET(Entry021645C4, mField0x114, 0x114);
PAINTSPLASH_OFFSET(Entry021645C4, mField0x120, 0x120);
PAINTSPLASH_SIZE(Entry021645C4, 0x130);
PAINTSPLASH_OFFSET(Obj021645C4, mCount0x5840, 0x5840);

static void removeEntry_021645C4(Obj021645C4* self, s32 index)
{
    PAINTSPLASH_FUNC(0x021645C4, void, self, index);
    if (index == -1) {
        return;
    }
    Entry021645C4* entry = reinterpret_cast<Entry021645C4*>(reinterpret_cast<u8*>(self) + 0x1B8 + (u32)index * 0x130);
    u32 result = gabi::call<u32>(0x0215F71C, entry);
    if (result == 0) {
        return;
    }
    u32 value = 0;
    entry->mField0x110 = value;
    entry->mField0x114 = entry->mField0x110;
    value = 0xFFFFFFFFu;
    entry->mField0x120 = value;
    self->mCount0x5840 += entry->mField0x120.get();
}

VERIFY(0x021645C4, removeEntry_021645C4);
