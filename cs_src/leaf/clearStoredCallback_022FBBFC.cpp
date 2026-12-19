#include "paintsplash.h"
#include "Class_022FBBFC.h"

struct CallbackTable022FBBFC {
    u8 _pad0x34[0x34];
    be<u32> mFunc0x34;
};

PAINTSPLASH_OFFSET(CallbackTable022FBBFC, mFunc0x34, 0x34);

static void clearStoredCallback_022FBBFC(Class_022FBBFC* self)
{
    PAINTSPLASH_FUNC(0x022FBBFC, void, self);
    u32 object = self->mObject0x88;
    if (object != 0) {
        u32 table = gabi::load<u32>(object + 0x2B4u);
        u32 func = gabi::at<CallbackTable022FBBFC>(table)->mFunc0x34;
        gabi::call_ptr<void>(func, object);
    }
    self->mObject0x88 = 0u;
}

VERIFY(0x022FBBFC, clearStoredCallback_022FBBFC);
