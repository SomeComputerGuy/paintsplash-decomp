#include "paintsplash.h"

struct ByteTarget0262F7B0 {
    be<u8> mByte0x0;
};

struct Leaf0262F7B0 {
    u8 _pad0x10[0x10];
    gptr<ByteTarget0262F7B0> mByteTarget0x10;
    u8 _pad0x14[0x28 - 0x14];
    be<f32> mFloat0x28;
};

PAINTSPLASH_OFFSET(Leaf0262F7B0, mByteTarget0x10, 0x10);
PAINTSPLASH_OFFSET(Leaf0262F7B0, mFloat0x28, 0x28);

struct Mid0262F7B0 {
    u8 _pad0x64[0x64];
    gptr<Leaf0262F7B0> mLeaf0x64;
};

PAINTSPLASH_OFFSET(Mid0262F7B0, mLeaf0x64, 0x64);

struct Object0262F7B0 {
    u8 _pad0x88[0x88];
    gptr<Mid0262F7B0> mMid0x88;
};

PAINTSPLASH_OFFSET(Object0262F7B0, mMid0x88, 0x88);

static void setFloatIfDifferent_0262F7B0(Object0262F7B0* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0262F7B0, void, self, value);
    Leaf0262F7B0* leaf = self->mMid0x88->mLeaf0x64;
    if (leaf->mFloat0x28 != value) {
        leaf->mFloat0x28 = value, leaf->mByteTarget0x10->mByte0x0 = 1u;
    }
}

VERIFY(0x0262F7B0, setFloatIfDifferent_0262F7B0);
