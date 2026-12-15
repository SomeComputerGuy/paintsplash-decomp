#include "paintsplash.h"

struct Obj02718178 {
    u8 _pad0x4D[0x4D];
    be<u8> mField0x4D;
    be<u8> mField0x4E;
    be<u8> mField0x4F;
};

PAINTSPLASH_OFFSET(Obj02718178, mField0x4D, 0x4D);
PAINTSPLASH_OFFSET(Obj02718178, mField0x4E, 0x4E);
PAINTSPLASH_OFFSET(Obj02718178, mField0x4F, 0x4F);

static void readThreeBytes_02718178(u32 self, u32 second, u32 third, u32 fourth)
{
    PAINTSPLASH_FUNC(0x02718178, void, self, second, third, fourth);
    Obj02718178* o = gabi::at<Obj02718178>(self);
    gabi::Local<be<u32>> slot;
    if (gabi::call<u32>(0x02717FA4, self, 1u, second, slot.get(), third, fourth) != 0) return;
    o->mField0x4D = (u8)(u32)*slot;
    if (gabi::call<u32>(0x02717FA4, self, 1u, second, slot.get(), third, fourth) != 0) return;
    o->mField0x4E = (u8)(u32)*slot;
    if (gabi::call<u32>(0x02717FA4, self, 1u, second, slot.get(), third, fourth) != 0) return;
    o->mField0x4F = (u8)(u32)*slot;
}

VERIFY(0x02718178, readThreeBytes_02718178);
