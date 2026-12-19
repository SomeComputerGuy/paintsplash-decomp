#include "paintsplash.h"
#include "Class_0260C7E4.h"

struct FlagsTarget0260C794 {
    u8 _pad0x0[0x268];
    be<u8> mField0x268;
};

PAINTSPLASH_OFFSET(FlagsTarget0260C794, mField0x268, 0x268);

static void updateObjectFlags_0260C794(Class_0260C7E4* obj)
{
    PAINTSPLASH_FUNC(0x0260C794, void, obj);
    gabi::call<void>(0x02631F64, obj->field_0x48.get(), 0x1008EBA8u, 0u, 0u, 0u);
    gabi::at<FlagsTarget0260C794>(obj->field_0x4C.get())->mField0x268 = 1u;
}

VERIFY(0x0260C794, updateObjectFlags_0260C794);
