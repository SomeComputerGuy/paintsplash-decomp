#include "paintsplash.h"

struct InnerObject0270C9BC {
    u8 _pad0x43B[0x43B];
    be<u8> mField0x43B;
    u8 _pad0x43C[0x14];
    be<u32> mField0x450;
    be<u32> mField0x454;
};

struct Object0270C9BC {
    u8 _pad0x04[0x04];
    be<u32> mField0x04;
    u8 _pad0x08[0x28];
    be<u32> mField0x30;
    gptr<InnerObject0270C9BC> mObject0x34;
};

PAINTSPLASH_OFFSET(InnerObject0270C9BC, mField0x43B, 0x43B);
PAINTSPLASH_OFFSET(InnerObject0270C9BC, mField0x450, 0x450);
PAINTSPLASH_OFFSET(InnerObject0270C9BC, mField0x454, 0x454);
PAINTSPLASH_SIZE(InnerObject0270C9BC, 0x458);
PAINTSPLASH_OFFSET(Object0270C9BC, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Object0270C9BC, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object0270C9BC, mObject0x34, 0x34);
PAINTSPLASH_SIZE(Object0270C9BC, 0x38);

static u32 process0270C9BC(Object0270C9BC* self)
{
    PAINTSPLASH_FUNC(0x0270C9BC, u32, self);
    u32 inner = gabi::load<u32>(gabi::ea(self) + 0x34u);
    if (gabi::load<u8>(inner + 0x43Bu) == 0) {
        gabi::store<u32>(inner + 0x454u, 0xFFFFFFFFu);
        gabi::store<u32>(inner + 0x450u, 0xFFFFFFFFu);
        gabi::call<void>(0x027111F8, gabi::load<u32>(gabi::ea(self) + 0x30u), 4u, 0u, 0u, gabi::load<u32>(gabi::ea(self) + 4u));
    }
    return 0;
}

VERIFY(0x0270C9BC, process0270C9BC);
