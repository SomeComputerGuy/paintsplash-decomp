#include "paintsplash.h"

struct Self02718D00 {
    u8 _pad0x0[4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[0x10 - 0xC];
    be<u8> mField0x10;
    u8 _pad0x11[3];
    be<u32> mField0x14;
    u8 _pad0x18[0x38 - 0x18];
    be<u16> mField0x38;
    u8 _pad0x3A[2];
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Self02718D00, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Self02718D00, mField0x8, 8);

static s32 allocate02718D00(Self02718D00* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02718D00, s32, self, arg4);
    if (arg4 == 0) {
        return -1;
    }
    u32 firstResult = gabi::call<u32>(0x0272CD80, self, arg4);
    if (firstResult != 0) {
        return (s32)firstResult;
    }
    if (self->mField0x10.get() != 0) {
        return 0;
    }
    u32 sizeField = self->mField0x8.get();
    if (sizeField < 0xEu) {
        return (s32)0xFF676988u;
    }
    u32 remaining = sizeField - 0xEu, secondResult = gabi::call<u32>(0x02718B44, self, (u8*)self + 0x40, 2u, arg4);
    if (secondResult != 0) {
        return (s32)secondResult;
    }
    if (remaining != 0) {
        u32 clamped = remaining;
        if (clamped > 0x400u) {
            clamped = 0x400u;
        }
        if (self->mField0x3C.get() == 0) {
            u32 allocated = gabi::call<u32>(0xC0004500, self->mField0x4.get(), clamped);
            self->mField0x3C = allocated;
            if (allocated == 0) {
                return (s32)0xFF676981u;
            }
        }
        u32 result = gabi::call<u32>(0x02718A34, self, self->mField0x3C.get(), clamped, arg4);
        if (result != 0) {
            return (s32)result;
        }
        remaining = clamped;
    }
    self->mField0x38 = (u16)remaining, self->mField0x10 = 1;
    Pair32 pair = gabi::call<Pair32>(0x02718860, arg4, self->mField0x14.get() + self->mField0x8.get(), 1u);
    if ((s32)pair.r4 == -1) {
        gabi::call<u32>(0x02718860, arg4, 0u, 3u);
    }
    return 0;
}

VERIFY(0x02718D00, allocate02718D00);
