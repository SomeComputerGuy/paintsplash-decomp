#include "paintsplash.h"

struct Src023210F8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Self023210F8 {
    u8 _pad0x9E8[0x9E8];
    be<f32> mField0x9E8;
    be<f32> mField0x9EC;
    be<f32> mField0x9F0;
    be<u32> mField0x9F4;
    be<u32> mField0x9F8;
    be<u32> mField0x9FC;
    be<f32> mField0xA00;
};

PAINTSPLASH_OFFSET(Self023210F8, mField0x9E8, 0x9E8);
PAINTSPLASH_OFFSET(Self023210F8, mField0x9F4, 0x9F4);
PAINTSPLASH_OFFSET(Self023210F8, mField0x9FC, 0x9FC);
PAINTSPLASH_OFFSET(Self023210F8, mField0xA00, 0xA00);

static void storeFunctionResult_023210F8(Self023210F8* self, f32 arg1, f32 arg2, f32 arg3)
{
    PAINTSPLASH_FUNC(0x023210F8, void, self, arg1, arg2, arg3);
    self->mField0x9EC = arg2; self->mField0x9F0 = arg3; self->mField0x9E8 = arg1;
    Src023210F8* src = gabi::call<Src023210F8*>(0x02412948, self);
    self->mField0x9F4 = src->mField0x0; self->mField0x9F8 = src->mField0x4; self->mField0x9FC = src->mField0x8; self->mField0xA00 = gabi::load<f32>(0x1003773Cu);
}

VERIFY(0x023210F8, storeFunctionResult_023210F8);
