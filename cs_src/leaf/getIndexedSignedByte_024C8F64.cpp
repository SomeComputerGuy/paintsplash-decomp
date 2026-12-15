#include "paintsplash.h"

struct Self024C8F64 {
    u8 mPad;
};

struct ByteObj024C8F64 {
    u8 _pad0x28D0[0x28D0];
    be<s8> mField0x28D0;
};

PAINTSPLASH_OFFSET(ByteObj024C8F64, mField0x28D0, 0x28D0);

struct MutexResult024C8F64 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexResult024C8F64, mField0x14, 0x14);

static constexpr u32 kMutexHolder024C8F64 = 0x100B5F3Cu;

static s32 getIndexedSignedByte_024C8F64(Self024C8F64* self, u32 index)
{
    PAINTSPLASH_FUNC(0x024C8F64, s32, self, index);
    u32 base = gabi::call<u32>(0x02414A40, self);
    u32 resolved = gabi::call<u32>(0x021348B0, base);
    s32 value = gabi::at<ByteObj024C8F64>(resolved + index * 3)->mField0x28D0;
    auto* mutexResult024C8F64 = gabi::at<MutexResult024C8F64>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(kMutexHolder024C8F64)));
    mutexResult024C8F64->mField0x14 = 1;
    return value;
}

VERIFY(0x024C8F64, getIndexedSignedByte_024C8F64);
