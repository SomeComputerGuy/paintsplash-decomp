#include "paintsplash.h"

struct CallbackHolder022D73F0 {
    u8 _pad0x4[0x4];
    be<u32> mObject0x4;
};

struct CallbackTable022D73F0 {
    u8 _pad0x34[0x34];
    be<u32> mFunc0x34;
};

PAINTSPLASH_OFFSET(CallbackHolder022D73F0, mObject0x4, 0x4);
PAINTSPLASH_OFFSET(CallbackTable022D73F0, mFunc0x34, 0x34);

static void clearLinkedCallback_022D73F0(CallbackHolder022D73F0* self)
{
    PAINTSPLASH_FUNC(0x022D73F0, void, self);
    u32 object = self->mObject0x4;
    if (object != 0) {
        u32 table = gabi::load<u32>(object + 0x2B4u);
        u32 func = gabi::at<CallbackTable022D73F0>(table)->mFunc0x34;
        gabi::call_ptr<void>(func, object),
        self->mObject0x4 = 0u;
    }
}

VERIFY(0x022D73F0, clearLinkedCallback_022D73F0);
