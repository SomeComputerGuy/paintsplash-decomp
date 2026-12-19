#include "paintsplash.h"
#include "g_globals.h"

struct InnerObject {
    u8 _pad0x04[0x04];
    be<u32> mField0x04;
};

struct OuterObject {
    u8 _pad0x08[0x08];
    gptr<InnerObject> mField0x08;
};

PAINTSPLASH_OFFSET(InnerObject, mField0x04, 0x04);
PAINTSPLASH_OFFSET(OuterObject, mField0x08, 0x08);


static u32 callWithNestedLoadedField_022C7DB0(u32 unused, OuterObject* outer)
{
    PAINTSPLASH_FUNC(0x022C7DB0, u32, unused, outer);
    u32 value = gabi::call<u32>(0x02203570, outer->mField0x08->mField0x04.get());
    return gabi::call<u32>(0x022124B0, gabi::at<void>(g_100B5F54.get()), value);
}

VERIFY(0x022C7DB0, callWithNestedLoadedField_022C7DB0);
