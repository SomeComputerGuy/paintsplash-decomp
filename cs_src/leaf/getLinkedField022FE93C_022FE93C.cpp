#include "paintsplash.h"

struct Vtable022FE93C {
    u8 _pad0x14[0x14];
    be<u32> mSlot0x14;
};

struct Holder022FE93C {
    u8 _pad0x9A4[0x9A4];
    be<u32> mField0x9A4;
    gptr<Vtable022FE93C> mVtable0x9A8;
};

PAINTSPLASH_OFFSET(Vtable022FE93C, mSlot0x14, 0x14);
PAINTSPLASH_OFFSET(Holder022FE93C, mField0x9A4, 0x9A4);
PAINTSPLASH_OFFSET(Holder022FE93C, mVtable0x9A8, 0x9A8);

static u32 loadSingletonPtr022FE93C()
{
    return gabi::load<u32>(0x100B5EF4u);
}

static u32 getLinkedField022FE93C()
{
    PAINTSPLASH_FUNC(0x022FE93C, u32);
    u32 result = gabi::call<u32>(0x022D9420, loadSingletonPtr022FE93C());
    if (result == 0) {
        return 0u;
    }
    Holder022FE93C* holder = gabi::at<Holder022FE93C>(result);
    gabi::call_ptr<void>(holder->mVtable0x9A8->mSlot0x14, &holder->mField0x9A4);
    return holder->mField0x9A4;
}

VERIFY(0x022FE93C, getLinkedField022FE93C);
