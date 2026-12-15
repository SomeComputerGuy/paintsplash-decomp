#include "paintsplash.h"

struct InnerB0239BCA4 {
    u8 _pad0x0C[0x0C];
    be<u32> mFunc0x0C;
};

struct InnerA0239BCA4 {
    u8 _pad0x08[0x08];
    gptr<InnerB0239BCA4> mInnerB0x08;
};

struct State0239BCA4 {
    u8 _pad0xBC[0xBC];
    be<u32> mObject0xBC;
};

PAINTSPLASH_OFFSET(State0239BCA4, mObject0xBC, 0xBC);
PAINTSPLASH_OFFSET(InnerA0239BCA4, mInnerB0x08, 0x08);
PAINTSPLASH_OFFSET(InnerB0239BCA4, mFunc0x0C, 0x0C);

static void f_0239BCA4(State0239BCA4* self)
{
    PAINTSPLASH_FUNC(0x0239BCA4, void, self);
    u32 object = self->mObject0xBC;
    if (object != 0) {
        InnerA0239BCA4* innerA = gabi::at<InnerA0239BCA4>(object);
        gabi::call_ptr<void>(innerA->mInnerB0x08->mFunc0x0C, innerA, 3u);
    }
    self->mObject0xBC = 0;
}

VERIFY(0x0239BCA4, f_0239BCA4);
