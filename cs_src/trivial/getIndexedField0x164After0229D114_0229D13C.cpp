#include "paintsplash.h"

struct Object0229D13C {
    u8 _pad0x180[0x180];
    be<u32> mTable0x180;
    u8 _pad0x19C[0x19C - 0x184];
    be<u32> mIndex0x19C;
};

PAINTSPLASH_OFFSET(Object0229D13C, mTable0x180, 0x180);
PAINTSPLASH_OFFSET(Object0229D13C, mIndex0x19C, 0x19C);

static u32 getIndexedField0x164After0229D114_0229D13C(u32 self)
{
    PAINTSPLASH_FUNC(0x0229D13C, u32, self);
    Object0229D13C* object = gabi::at<Object0229D13C>(gabi::call<u32>(0x0229D114, self));
    u32 entry = gabi::load<u32>((u32)object->mTable0x180 + ((u32)object->mIndex0x19C << 2));
    return gabi::load<u32>(entry + 0x164u);
}

VERIFY(0x0229D13C, getIndexedField0x164After0229D114_0229D13C);
