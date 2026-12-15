#include "paintsplash.h"

struct Vtable022DEB60 {
    u8 _pad0x204[0x204];
    be<u32> mFunc0x204;
};

struct Obj022DEB60 {
    u8 _pad0x974[0x974];
    gptr<Vtable022DEB60> mVtable0x974;
};

struct Self022DEB60 {
    u8 _pad0x0C[0x0C];
    be<u32> mEntries0x0C;
};

PAINTSPLASH_OFFSET(Vtable022DEB60, mFunc0x204, 0x204);
PAINTSPLASH_OFFSET(Obj022DEB60, mVtable0x974, 0x974);
PAINTSPLASH_OFFSET(Self022DEB60, mEntries0x0C, 0x0C);

static u32 scanEntries022DEB60(Self022DEB60* self)
{
    PAINTSPLASH_FUNC(0x022DEB60, u32, self);
    for (u32 index = 0; index < 0x2u; index++) {
        u32 entry = gabi::load<u32>(self->mEntries0x0C + (index << 2));
        u32 objAddr = gabi::load<u32>(entry + 0x04u);
        if (objAddr == 0) {
            continue;
        }
        Obj022DEB60* obj = gabi::at<Obj022DEB60>(objAddr);
        u32 result = gabi::call_ptr<u32>(obj->mVtable0x974->mFunc0x204, obj);
        if (result == 0) {
            return 0;
        }
    }
    return gabi::call<u32>(0x022516E4, gabi::ea(self) + 0x0Cu);
}

VERIFY(0x022DEB60, scanEntries022DEB60);
