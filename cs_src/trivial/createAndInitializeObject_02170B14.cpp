#include "paintsplash.h"

struct Obj02170B14 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x19[0x19 - 0x8];
    be<u8> mField0x19;
    be<u8> mField0x1A;
    be<u8> mField0x1B;
    be<u8> mField0x1C;
    u8 _pad0x20[0x20 - 0x1D];
    be<u32> mField0x20;
    be<u8> mField0x24;
    u8 _pad0x28[0x28 - 0x25];
    be<u32> mField0x28;
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Obj02170B14, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj02170B14, mField0x19, 0x19);
PAINTSPLASH_OFFSET(Obj02170B14, mField0x1A, 0x1A);
PAINTSPLASH_OFFSET(Obj02170B14, mField0x1B, 0x1B);
PAINTSPLASH_OFFSET(Obj02170B14, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Obj02170B14, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Obj02170B14, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Obj02170B14, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Obj02170B14, mField0x2C, 0x2C);

static u32 createAndInitializeObject_02170B14(u32 selfAddress, u32 argument)
{
    PAINTSPLASH_FUNC(0x02170B14, u32, selfAddress, argument);
    u32 object = selfAddress;
    if (object == 0) {
        object = gabi::call<u32>(0x02413DAC, 0x30u);
        if (object == 0)
            return object;
    }
    gabi::call<void>(0x0216C868, object, argument);
    Obj02170B14* obj = gabi::at<Obj02170B14>(object);
    obj->mField0x28 = 0u; obj->mField0x4 = 0x1001C6ECu; obj->mField0x2C = 0u; obj->mField0x19 = 0u; obj->mField0x24 = 0u; obj->mField0x1A = 0u; obj->mField0x20 = 0u; obj->mField0x1B = 0u; obj->mField0x1C = 0u;
    return object;
}

VERIFY(0x02170B14, createAndInitializeObject_02170B14);
