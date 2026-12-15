#include "paintsplash.h"

struct IndexedObject020B4AD8;
struct IndexedVTable020B4AD8 {
    u8 _pad0x0[0x1C4];
    gfn mFn;
};
struct IndexedObject020B4AD8 {
    gptr<IndexedVTable020B4AD8> mVtable;
};
struct IndexedHolder020B4AD8 {
    u8 _pad0x0[0xE4];
    gptr<u32> mArray;
    be<u32> mCount;
    u8 _pad0xEC[0x40];
    gptr<IndexedObject020B4AD8> mObject;
};

PAINTSPLASH_OFFSET(IndexedHolder020B4AD8, mArray, 0xE4);
PAINTSPLASH_OFFSET(IndexedHolder020B4AD8, mCount, 0xE8);
PAINTSPLASH_OFFSET(IndexedHolder020B4AD8, mObject, 0x12C);

static u32 getIndexedObject_020B4AD8(IndexedHolder020B4AD8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020B4AD8, u32, self, index);
    u32 count = self->mCount.get();
    if (index >= count) return 0;
    IndexedObject020B4AD8* object;
    object = self->mObject.get();
    return gabi::tail_ptr<u32>(object->mVtable.get()->mFn.get(), object,
        gabi::load<u32>(self->mArray.v.get() + (((index << 2) | (index >> 30)) & 0xFFFFFFFCu)));
}

VERIFY(0x020B4AD8, getIndexedObject_020B4AD8);
