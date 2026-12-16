#include "paintsplash.h"

struct Vtable026B5934 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
};

struct Obj026B5934 {
    gptr<Vtable026B5934> mVtable0x0;
};

struct Entry026B5934 {
    u8 _pad0x18[0x18];
    gptr<Obj026B5934> mObj0x18;
};

struct Self026B5934 {
    u8 _pad0x8[0x8];
    be<u32> mTable0x8;
};

PAINTSPLASH_OFFSET(Vtable026B5934, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(Entry026B5934, mObj0x18, 0x18);
PAINTSPLASH_OFFSET(Self026B5934, mTable0x8, 0x8);

static void releaseSlot_026B5934(Self026B5934* self, u32 arg4, u32 index)
{
    PAINTSPLASH_FUNC(0x026B5934, void, self, arg4, index);
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    u32 entry = gabi::load<u32>((u32)self->mTable0x8 + offset);
    Obj026B5934* obj;
    if (arg4 != 0) {
        obj = gabi::at<Obj026B5934>(arg4);
        gabi::call<void>(0x026CD5FC, gabi::at<u8>(entry), obj);
    } else {
        obj = gabi::at<Entry026B5934>(entry)->mObj0x18.get();
        gabi::call<void>(0x026CD5FC, gabi::at<u8>(entry), obj);
    }
    u32 fn = (u32)obj->mVtable0x0->mFunc0x1C, slotValue = gabi::load<u32>((u32)self->mTable0x8 + offset);
    gabi::call_ptr<void>(fn, obj, gabi::at<u8>(slotValue));
    gabi::store<u32>((u32)self->mTable0x8 + offset, 0u);
}

VERIFY(0x026B5934, releaseSlot_026B5934);
