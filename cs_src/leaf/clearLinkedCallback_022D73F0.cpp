#include "paintsplash.h"
#include "Class_022D743C.h"

struct CallbackTable022D73F0 {
    u8 _pad0x34[0x34];
    be<u32> mFunc0x34;
};

PAINTSPLASH_OFFSET(CallbackTable022D73F0, mFunc0x34, 0x34);

static void clearLinkedCallback_022D73F0(Class_022D743C* self)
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
