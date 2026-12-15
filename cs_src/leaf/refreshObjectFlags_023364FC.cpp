#include "paintsplash.h"

struct InnerObject023364FC {
    u8 _pad0x10C[0x10C];
    be<u32> mFunc0x10C;
};

struct Object023364FC {
    u8 _pad0x18[0x18];
    be<u32> mFlags0x18;
    u8 _pad0x974[0x974 - 0x1C];
    gptr<InnerObject023364FC> mInner0x974;
};

struct Holder023364FC {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(InnerObject023364FC, mFunc0x10C, 0x10C);
PAINTSPLASH_OFFSET(Object023364FC, mFlags0x18, 0x18);
PAINTSPLASH_OFFSET(Object023364FC, mInner0x974, 0x974);
PAINTSPLASH_OFFSET(Holder023364FC, mField0x2C, 0x2C);

static void refreshObjectFlags_023364FC(Holder023364FC* holder, Object023364FC* self)
{
    PAINTSPLASH_FUNC(0x023364FC, void, holder, self);
    gabi::call_ptr<void>(self->mInner0x974->mFunc0x10C, self, 0x100385A4u, 0u, 0u);
    Object023364FC* result = gabi::call<Object023364FC*>(0x0225B5D8, self);
    result->mFlags0x18 |= 0x10000u; holder->mField0x2C = 0;
}

VERIFY(0x023364FC, refreshObjectFlags_023364FC);
