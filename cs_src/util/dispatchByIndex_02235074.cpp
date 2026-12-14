#include "paintsplash.h"

struct Vtable02235074 {
    u8 _pad0x1C[0x1C];
    be<u32> mSlot0x1C;
};

struct Object02235074 {
    u8 _pad0x34[0x34];
    gptr<Vtable02235074> mVtable;
};

struct Entry02235074 {
    u8 _pad0x4[0x4];
    gptr<Object02235074> mObject;
};

PAINTSPLASH_OFFSET(Vtable02235074, mSlot0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object02235074, mVtable, 0x34);
PAINTSPLASH_OFFSET(Entry02235074, mObject, 0x4);

static u32 dispatchByIndex_02235074(u8* table, u32 index)
{
    PAINTSPLASH_FUNC(0x02235074, u32, table, index);
    u32 offset = (((u32)index << 2) | ((u32)index >> 30)) & 0xFFFFFFFCu;
    Object02235074* object = gabi::at<Entry02235074>(gabi::ea(table) + offset)->mObject.get();
    if (object == nullptr)
        return 0;
    u32 fn = object->mVtable.get()->mSlot0x1C;
    return gabi::tail_ptr<u32>(fn, object);
}

VERIFY(0x02235074, dispatchByIndex_02235074);
