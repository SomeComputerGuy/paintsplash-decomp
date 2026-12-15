#include "paintsplash.h"

struct CreatedObject022AEDB0 {
    u8 _pad0x70[0x70];
    be<u32> mField0x70;
};

PAINTSPLASH_OFFSET(CreatedObject022AEDB0, mField0x70, 0x70);

static CreatedObject022AEDB0* resolveOrCreateObject_022AEDB0(CreatedObject022AEDB0* self)
{
    PAINTSPLASH_FUNC(0x022AEDB0, CreatedObject022AEDB0*, self);
    CreatedObject022AEDB0* result = self;
    if (result == nullptr) {
        result = gabi::call<CreatedObject022AEDB0*>(0x02413DAC, 0x74u);
        if (result == nullptr) {
            return result;
        }
    }
    gabi::call<void>(0x022AE534, result);
    result->mField0x70 = 0x1002E208u;
    return result;
}

VERIFY(0x022AEDB0, resolveOrCreateObject_022AEDB0);
