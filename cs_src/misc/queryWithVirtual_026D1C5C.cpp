#include "paintsplash.h"

struct Vtable026D1C5C {
    u8 _pad[0x8C];
    be<u32> mFunc;
};

struct Object026D1C5C {
    be<u8> mField0x0;
    u8 _pad0x4[3];
    gptr<Vtable026D1C5C> mField0x4;
};

struct Holder026D1C5C {
    be<u32> mField0x0;
    gptr<Object026D1C5C> mField0x4;
};

PAINTSPLASH_OFFSET(Object026D1C5C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Holder026D1C5C, mField0x4, 0x4);

static u32 queryWithVirtual026D1C5C(Holder026D1C5C* self, u32 argumentR4, u32 argumentR5)
{
    PAINTSPLASH_FUNC(0x026D1C5C, u32, self, argumentR4, argumentR5);
    u32 result = gabi::call<u32>(0x026D1BCC, (u32)self->mField0x0, argumentR4, argumentR5);
    Object026D1C5C* object = self->mField0x4.get();
    if (object != nullptr && object->mField0x0 != 0) {
        result |= gabi::call_ptr<u32>(object->mField0x4->mFunc, object, argumentR4, argumentR5);
    }
    return result;
}

VERIFY(0x026D1C5C, queryWithVirtual026D1C5C);
