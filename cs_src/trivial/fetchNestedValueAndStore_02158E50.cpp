#include "paintsplash.h"

struct Object02158E50 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    u8 _pad0x18[0x4];
    be<u32> mField0x1C;
};

struct Middle02158E50 {
    u8 _pad0x7C[0x7C];
    be<u32> mField0x7C;
};

struct Inner02158E50 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    u8 _pad0x20[0x4];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Object02158E50, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object02158E50, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Middle02158E50, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(Inner02158E50, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Inner02158E50, mField0x24, 0x24);

static u32 fetchNestedValueAndStore_02158E50(Object02158E50* object)
{
    PAINTSPLASH_FUNC(0x02158E50, u32, object);
    gabi::call<void>(0x021302F0, gabi::ea(object) + 8u);
    u32 middle = gabi::load<u32>(gabi::ea(object) + 0x14u);
    Inner02158E50* inner = gabi::at<Inner02158E50>(gabi::load<u32>(middle + 0x7Cu));
    u32 result = gabi::call<u32>(0x022CAF84, 0u, inner->mField0x1C.get(), inner->mField0x24.get());
    object->mField0x1C = result;
    return result;
}

VERIFY(0x02158E50, fetchNestedValueAndStore_02158E50);
