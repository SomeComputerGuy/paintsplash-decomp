#include "paintsplash.h"
#include "g_globals.h"

struct InnerObject {
    be<u32> mField0x00;
};

struct OuterObject {
    u8 _pad0x08[0x08];
    gptr<InnerObject> mField0x08;
};

PAINTSPLASH_OFFSET(InnerObject, mField0x00, 0x00);
PAINTSPLASH_OFFSET(OuterObject, mField0x08, 0x08);


static u32 callWithNestedLoadedFieldSecond_022C7DE8(u32 unused, OuterObject* outer)
{
    PAINTSPLASH_FUNC(0x022C7DE8, u32, unused, outer);
    u32 value = gabi::call<u32>(0x02203594, outer->mField0x08->mField0x00.get());
    return gabi::call<u32>(0x022125C0, gabi::at<void>(g_100B5F54.get()), value);
}

VERIFY(0x022C7DE8, callWithNestedLoadedFieldSecond_022C7DE8);
