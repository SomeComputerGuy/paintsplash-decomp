#include "paintsplash.h"

struct Target02321564 {
    u8 _opaque;
};

struct Obj02321564 {
    u8 _pad0xCA0[0xCA0];
    gptr<Target02321564> mField0xCA0;
};

PAINTSPLASH_OFFSET(Obj02321564, mField0xCA0, 0xCA0);

static u32 applyStored_02321564(Obj02321564* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02321564, u32, self, value);
    Target02321564* target = self->mField0xCA0.get();
    u32 result = gabi::call<u32>(0x022650D0, value);
    if (result != 0) {
        return gabi::call<u32>(0x02286E8C, target, result, gabi::at<u8>(0x1012611C));
    }
    return 0;
}

VERIFY(0x02321564, applyStored_02321564);
