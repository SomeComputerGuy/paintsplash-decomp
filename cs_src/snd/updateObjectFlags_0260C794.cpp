#include "paintsplash.h"

struct FlagsObj0260C794 {
    u8 _pad0x0[0x48];
    be<u32> mField0x48;
    be<u32> mField0x4C;
};

struct FlagsTarget0260C794 {
    u8 _pad0x0[0x268];
    be<u8> mField0x268;
};

PAINTSPLASH_OFFSET(FlagsObj0260C794, mField0x48, 0x48);
PAINTSPLASH_OFFSET(FlagsObj0260C794, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(FlagsTarget0260C794, mField0x268, 0x268);

static void updateObjectFlags_0260C794(FlagsObj0260C794* obj)
{
    PAINTSPLASH_FUNC(0x0260C794, void, obj);
    gabi::call<void>(0x02631F64, obj->mField0x48.get(), 0x1008EBA8u, 0u, 0u, 0u);
    gabi::at<FlagsTarget0260C794>(obj->mField0x4C.get())->mField0x268 = 1u;
}

VERIFY(0x0260C794, updateObjectFlags_0260C794);
