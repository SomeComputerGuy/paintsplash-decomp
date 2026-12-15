#include "paintsplash.h"

struct Self024C8190 {
    u8 mPad;
};

struct Obj024C8190 {
    u8 _pad0x204[0x204];
    be<u32> mField0x204;
};

PAINTSPLASH_OFFSET(Obj024C8190, mField0x204, 0x204);

struct MutexResult024C8190 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexResult024C8190, mField0x14, 0x14);

static constexpr u32 kMutexHolder024C8190 = 0x100B5F3Cu;

static u32 getField0x204Bit28_024C8190(Self024C8190* self)
{
    PAINTSPLASH_FUNC(0x024C8190, u32, self);
    u32 base = gabi::call<u32>(0x02414A40, self);
    u32 resolved = gabi::call<u32>(0x021348B0, base);
    auto* mutexResult024C8190 = gabi::at<MutexResult024C8190>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(kMutexHolder024C8190)));
    mutexResult024C8190->mField0x14 = 1;
    return (gabi::at<Obj024C8190>(resolved)->mField0x204 >> 28) & 1u;
}

VERIFY(0x024C8190, getField0x204Bit28_024C8190);
