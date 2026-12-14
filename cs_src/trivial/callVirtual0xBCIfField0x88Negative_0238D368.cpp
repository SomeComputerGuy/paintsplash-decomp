#include "paintsplash.h"

struct Holder0238D368 {
    u8 _pad0xBC[0xBC];
    gfn mFunc0xBC;
};

struct Object0238D368 {
    u8 _pad0x24[0x24];
    gptr<Holder0238D368> mField0x24;
    u8 _pad0x28[0x60];
    be<u32> mField0x88;
};

PAINTSPLASH_OFFSET(Holder0238D368, mFunc0xBC, 0xBC);
PAINTSPLASH_OFFSET(Object0238D368, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object0238D368, mField0x88, 0x88);

static void callVirtual0xBCIfField0x88Negative_0238D368(Object0238D368* self)
{
    PAINTSPLASH_FUNC(0x0238D368, void, self);
    if ((s32)self->mField0x88 >= 0) {
        return;
    }
    gabi::call_ptr<void>(self->mField0x24->mFunc0xBC.get(), self);
}

VERIFY(0x0238D368, callVirtual0xBCIfField0x88Negative_0238D368);
