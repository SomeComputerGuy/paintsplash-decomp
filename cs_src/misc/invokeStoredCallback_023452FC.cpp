#include "paintsplash.h"

struct CallbackHolder023452FC {
    be<u64> mWords0x0;
};

struct CallbackTarget023452FC {
    u8 _pad0x4[0x4];
    be<u32> mFunction;
};

PAINTSPLASH_OFFSET(CallbackTarget023452FC, mFunction, 0x4);

static void invokeStoredCallback_023452FC(CallbackHolder023452FC* self, CallbackTarget023452FC* target)
{
    PAINTSPLASH_FUNC(0x023452FC, void, self, target);
    gabi::call_ptr<void>(target->mFunction, gabi::ea(target), (u32)(self->mWords0x0 >> 32)); self->mWords0x0 = 0;
}

VERIFY(0x023452FC, invokeStoredCallback_023452FC);
