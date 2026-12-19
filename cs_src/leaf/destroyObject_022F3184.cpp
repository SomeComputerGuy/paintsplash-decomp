#include "paintsplash.h"
#include "Class_022F3184.h"

static void destroyObject022F3184(Class_022F3184* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022F3184, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->field_0x2C = 0x10034A84u;
    gabi::call<void>(0x022F3130, self);
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x022F3184, destroyObject022F3184);
