#include "paintsplash.h"

struct Object023BBD94 {
    u8 _pad[0x28];
    be<u32> mField0X28;
};

PAINTSPLASH_OFFSET(Object023BBD94, mField0X28, 0x28);

static u32 createIntoField_023BBD94(Object023BBD94* self)
{
    PAINTSPLASH_FUNC(0x023BBD94, u32, self);
    u32 result = gabi::call<u32>(0x023BBBE8, 0u, 0x10040000u, 0x10040000u);
    self->mField0X28 = result;
    return result;
}

VERIFY(0x023BBD94, createIntoField_023BBD94);
