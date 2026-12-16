#include "paintsplash.h"

struct Object02295B54 {
    u8 _pad0x180[0x180];
    be<u32> mTable0x180;
    u8 _pad0x19C[0x19C - 0x184];
    be<u32> mIndex0x19C;
};

PAINTSPLASH_OFFSET(Object02295B54, mTable0x180, 0x180);
PAINTSPLASH_OFFSET(Object02295B54, mIndex0x19C, 0x19C);

static u32 getIndexedField0x160After02294EAC_02295B54(u32 self)
{
    PAINTSPLASH_FUNC(0x02295B54, u32, self);
    Object02295B54* object = gabi::at<Object02295B54>(gabi::call<u32>(0x02294EAC, self));
    u32 entry = gabi::load<u32>((u32)object->mTable0x180 + ((u32)object->mIndex0x19C << 2));
    return gabi::load<u32>(entry + 0x160u);
}

VERIFY(0x02295B54, getIndexedField0x160After02294EAC_02295B54);
