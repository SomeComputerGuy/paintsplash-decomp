#include "paintsplash.h"

struct Obj02241668 {
    u8 _pad0xBC[0xBC];
    be<u32> mField0xBC;
    u8 _pad0xC0[8];
    be<u32> mField0xC8;
};

PAINTSPLASH_OFFSET(Obj02241668, mField0xBC, 0xBC);
PAINTSPLASH_OFFSET(Obj02241668, mField0xC8, 0xC8);

static u32 initObject_02241668(u32 self)
{
    PAINTSPLASH_FUNC(0x02241668, u32, self);
    u32 object = self;
    if (self == 0) {
        object = gabi::call<u32>(0x02413DAC, 0xD0u);
        if (object == 0)
            return 0;
    }
    gabi::call<void>(0x0223E8D4, object);
    gabi::call<void>(0x0223E8D4, object + 0x58u);
    {
        gabi::at<Obj02241668>(object)->mField0xBC = 0;
        gabi::at<Obj02241668>(object)->mField0xC8 = gabi::at<Obj02241668>(object)->mField0xBC.get();
    }
    gabi::call<void>(0x02241620, object);
    return object;
}

VERIFY(0x02241668, initObject_02241668);
