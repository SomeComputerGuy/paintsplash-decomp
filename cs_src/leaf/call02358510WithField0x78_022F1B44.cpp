#include "paintsplash.h"

struct InnerObject022F1B44 {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
};

PAINTSPLASH_OFFSET(InnerObject022F1B44, mField0x78, 0x78);

struct Object022F1B44 {
    u8 _pad0x114[0x114];
    gptr<InnerObject022F1B44> mObject0x114;
};

PAINTSPLASH_OFFSET(Object022F1B44, mObject0x114, 0x114);

static u32 call02358510WithField0x78_022F1B44(Object022F1B44* self)
{
    PAINTSPLASH_FUNC(0x022F1B44, u32, self);
    InnerObject022F1B44* object = self->mObject0x114;
    if (object == nullptr) return 1;
    return gabi::call<u32>(0x02358510, (u32)object->mField0x78, 0u);
}

VERIFY(0x022F1B44, call02358510WithField0x78_022F1B44);
