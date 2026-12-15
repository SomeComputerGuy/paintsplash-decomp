#include "paintsplash.h"

struct CreatedObject022AF650 {
    u8 _pad0x70[0x70];
    be<u32> mField0x70;
};

PAINTSPLASH_OFFSET(CreatedObject022AF650, mField0x70, 0x70);

static CreatedObject022AF650* resolveOrCreateObject_022AF650(CreatedObject022AF650* self)
{
    PAINTSPLASH_FUNC(0x022AF650, CreatedObject022AF650*, self);
    CreatedObject022AF650* result = self;
    if (result == nullptr) {
        result = gabi::call<CreatedObject022AF650*>(0x02413DAC, 0x74u);
        if (result == nullptr) {
            return result;
        }
    }
    gabi::call<void>(0x022AE534, result);
    result->mField0x70 = 0x1002E278u;
    return result;
}

VERIFY(0x022AF650, resolveOrCreateObject_022AF650);
