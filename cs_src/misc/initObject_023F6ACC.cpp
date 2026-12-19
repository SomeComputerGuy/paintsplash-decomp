#include "paintsplash.h"
#include "Class_023F6ACC.h"

struct Local023F6ACC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

static u32 initObject_023F6ACC(Class_023F6ACC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023F6ACC, u32, self, value);
    if (value == 0) {
        return gabi::call<u32>(0x023F6A5C, self);
    }
    gabi::Local<Local023F6ACC> local;
    self->field_0x10 = value;
    gabi::call<void>(0x02267178, local.get(), value);
    u32 result = gabi::call<u32>(0x0226DCAC, self, local.get());
    self->field_0x15 = 1, self->field_0x14 = 1;
    return result;
}

VERIFY(0x023F6ACC, initObject_023F6ACC);
