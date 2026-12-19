#include "paintsplash.h"
#include "Class_0222875C.h"

struct CallbackTable02228710 {
    u8 _pad0x34[0x34];
    be<u32> mFunc0x34;
};

PAINTSPLASH_OFFSET(CallbackTable02228710, mFunc0x34, 0x34);

static void clearCallbackObject_02228710(Class_0222875C* self)
{
    PAINTSPLASH_FUNC(0x02228710, void, self);
    u32 object = self->mObject0xB4;
    if (object != 0) {
        u32 table = gabi::load<u32>(object + 0x2B4u);
        u32 func = gabi::at<CallbackTable02228710>(table)->mFunc0x34;
        gabi::call_ptr<void>(func, object);
        self->mObject0xB4 = 0u;
    }
}

VERIFY(0x02228710, clearCallbackObject_02228710);
