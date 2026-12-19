#include "paintsplash.h"
#include "g_globals.h"

struct LinkedFunctionHolder0256181C {
    u8 _pad0x34[0x34];
    be<u32> mFunction0x34;
};

PAINTSPLASH_OFFSET(LinkedFunctionHolder0256181C, mFunction0x34, 0x34);

struct LinkedObject0256181C {
    u8 _pad0x2B4[0x2B4];
    gptr<LinkedFunctionHolder0256181C> mField0x2B4;
};

PAINTSPLASH_OFFSET(LinkedObject0256181C, mField0x2B4, 0x2B4);

struct LinkedHolder0256181C {
    gptr<LinkedObject0256181C> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(LinkedHolder0256181C, mField0x4, 0x4);

struct MutexInstance0256181C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexInstance0256181C, mField0x14, 0x14);

static u32 notifyLinkedObjects_0256181C(LinkedHolder0256181C* self)
{
    PAINTSPLASH_FUNC(0x0256181C, u32, self);
    if ((u32)self->mField0x4 != 0u) {
        gabi::call<u32>(0x02377884, (u32)self->mField0x4);
    }
    LinkedObject0256181C* linked = self->mField0x0;
    if (linked != nullptr) {
        gabi::call_ptr<u32>((u32)linked->mField0x2B4->mFunction0x34, linked);
    }
    u32 instance = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<MutexInstance0256181C>(instance)->mField0x14 = 1;
    return instance;
}

VERIFY(0x0256181C, notifyLinkedObjects_0256181C);
