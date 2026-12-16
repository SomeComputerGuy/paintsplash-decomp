#include "paintsplash.h"

struct ServiceOwner023BD554 {
    u8 _pad0x30[0x30];
    be<u32> mTable0x30;
    be<u32> mResult0x34;
    be<u32> mResult0x38;
    u8 _pad0x5C[0x5C - 0x3C];
    be<u32> mField0x5C;
    be<u32> mField0x60;
    u8 _pad0x68[0x68 - 0x64];
    be<u32> mPair0x68;
    be<u32> mPair0x6C;
    be<u32> mField0x70;
};

PAINTSPLASH_OFFSET(ServiceOwner023BD554, mTable0x30, 0x30);
PAINTSPLASH_OFFSET(ServiceOwner023BD554, mResult0x34, 0x34);
PAINTSPLASH_OFFSET(ServiceOwner023BD554, mResult0x38, 0x38);
PAINTSPLASH_OFFSET(ServiceOwner023BD554, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(ServiceOwner023BD554, mField0x60, 0x60);
PAINTSPLASH_OFFSET(ServiceOwner023BD554, mPair0x68, 0x68);
PAINTSPLASH_OFFSET(ServiceOwner023BD554, mPair0x6C, 0x6C);
PAINTSPLASH_OFFSET(ServiceOwner023BD554, mField0x70, 0x70);

static u32 initServiceOwner_023BD554(ServiceOwner023BD554* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x023BD554, u32, self, arg4);
    if (self == nullptr) {
        self = gabi::at<ServiceOwner023BD554>(gabi::call<u32>(0x02413DAC, 0x78u));
        if (self == nullptr) {
            return 0;
        }
    }
    gabi::call<void>(0x023780A8, self, arg4);
    u32 pairAddr = (self->mField0x60 = 2, self->mField0x5C = 0, self->mTable0x30 = 0x10040440u, gabi::ea(&self->mPair0x68));
    if (pairAddr == 0) {
        u32 allocated = gabi::call<u32>(0x02413DAC, 8u);
        if ((s32)allocated != 0) {
            gabi::store<u32>(allocated, 0u);
            gabi::store<u32>(allocated + 4u, 0u);
        }
    } else {
        self->mPair0x68 = 0, self->mPair0x6C = 0;
    }
    self->mField0x70 = 0;
    u32 first = gabi::call<u32>(0x02385598, arg4, 0x100403D0u);
    self->mResult0x34 = first;
    u32 second = gabi::call<u32>(0x02385598, arg4, 0x100403CCu);
    self->mResult0x38 = second;
    return gabi::ea(self);
}

VERIFY(0x023BD554, initServiceOwner_023BD554);
