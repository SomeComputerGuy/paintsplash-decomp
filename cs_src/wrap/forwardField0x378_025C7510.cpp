#include "paintsplash.h"

struct FieldHolder025C7510 {
    u8 _pad0x378[0x378];
    be<u32> mField0x378;
};

PAINTSPLASH_OFFSET(FieldHolder025C7510, mField0x378, 0x378);

static u32 forwardField0x378_025C7510(u32 self)
{
    PAINTSPLASH_FUNC(0x025C7510, u32, self);
    gabi::call<void>(0x025C7448, self);
    u32 field = gabi::at<FieldHolder025C7510>(self)->mField0x378;
    return gabi::call<u32>(0x025BC374, field);
}

VERIFY(0x025C7510, forwardField0x378_025C7510);
