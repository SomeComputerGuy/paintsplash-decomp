#include "paintsplash.h"

struct Object02294ED4 {
    u8 _pad0x180[0x180];
    be<u32> mTable0x180;
    u8 _pad0x19C[0x19C - 0x184];
    be<u32> mIndex0x19C;
};

PAINTSPLASH_OFFSET(Object02294ED4, mTable0x180, 0x180);
PAINTSPLASH_OFFSET(Object02294ED4, mIndex0x19C, 0x19C);

static u32 getIndexedFieldAfterCall02294ED4()
{
    PAINTSPLASH_FUNC(0x02294ED4, u32);
    Object02294ED4* obj = gabi::call<Object02294ED4*>(0x02294EAC);
    u32 entry = gabi::load<u32>((u32)obj->mTable0x180 + ((obj->mIndex0x19C << 2) & 0xFFFFFFFCu));
    return gabi::load<u32>(entry + 0x164u);
}

VERIFY(0x02294ED4, getIndexedFieldAfterCall02294ED4);
