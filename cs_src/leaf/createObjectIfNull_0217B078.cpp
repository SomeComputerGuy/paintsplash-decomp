#include "paintsplash.h"

struct Object0217B078 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x1E0[0x1D8];
    be<u32> mField0x1E0;
};

PAINTSPLASH_OFFSET(Object0217B078, mField0x4, 4);
PAINTSPLASH_OFFSET(Object0217B078, mField0x1E0, 0x1E0);

static Object0217B078* createObjectIfNull_0217B078(Object0217B078* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0217B078, Object0217B078*, self, arg);
    Object0217B078* object = self;
    if (object == nullptr) {
        object = gabi::at<Object0217B078>(gabi::call<u32>(0x02413DAC, 0x23Cu));
        if (object == nullptr) return object;
    }
    gabi::call<void>(0x0217AE7C, object, arg);
    object->mField0x4 = 0x1001D2ACu, object->mField0x1E0 = 0x1001D30Cu;
    gabi::call<void>(0x0217B000, object);
    return object;
}

VERIFY(0x0217B078, createObjectIfNull_0217B078);
