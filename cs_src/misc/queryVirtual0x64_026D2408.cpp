#include "paintsplash.h"

struct Vtable026D2408 {
    u8 _pad0x64[0x64];
    be<u32> mFunc0x64;
};

struct Object026D2408 {
    be<u8> mField0x0;
    u8 _pad0x4[3];
    gptr<Vtable026D2408> mField0x4;
};

struct Holder026D2408 {
    be<u32> mField0x0;
    gptr<Object026D2408> mField0x4;
};

PAINTSPLASH_OFFSET(Object026D2408, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Vtable026D2408, mFunc0x64, 0x64);
PAINTSPLASH_OFFSET(Holder026D2408, mField0x4, 0x4);

static u32 queryVirtual0x64_026D2408(Holder026D2408* self, u32 argumentR4, u32 argumentR5)
{
    PAINTSPLASH_FUNC(0x026D2408, u32, self, argumentR4, argumentR5);
    u32 result = gabi::call<u32>(0x026D2270, (u32)self->mField0x0, argumentR4, argumentR5);
    if (result == 0) {
        return 0;
    }
    Object026D2408* object = self->mField0x4.get();
    if (object == nullptr) {
        return result;
    }
    if (object->mField0x0 == 0) {
        return 1;
    }
    gabi::call_ptr<void>(object->mField0x4->mFunc0x64, object, argumentR4, argumentR5, 0u);
    return 1;
}

VERIFY(0x026D2408, queryVirtual0x64_026D2408);
