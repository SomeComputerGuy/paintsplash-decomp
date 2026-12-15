#include "paintsplash.h"

struct Holder024B5460 {
    u8 _pad0x80[0x80];
    be<u32> mField0x80;
};

struct Entry024B5460 {
    u8 _pad0xB9C[0xB9C];
    be<u32> mField0xB9C;
};

struct FloatObj024B5460 {
    u8 _pad0x27C[0x27C];
    be<f32> mField0x27C;
};

PAINTSPLASH_OFFSET(Holder024B5460, mField0x80, 0x80);
PAINTSPLASH_OFFSET(Entry024B5460, mField0xB9C, 0xB9C);
PAINTSPLASH_OFFSET(FloatObj024B5460, mField0x27C, 0x27C);

struct MutexResult024B5460 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexResult024B5460, mField0x14, 0x14);

static constexpr u32 kMutexHolder024B5460 = 0x100B5F3Cu;
static constexpr u32 kHolder024B5460 = 0x100B5F40u;
static constexpr u32 kGlobalFloat024B5460 = 0x10058BB0u;

static u32 setGlobalFloatField_024B5460()
{
    PAINTSPLASH_FUNC(0x024B5460, u32);
    u32 holderAddress = gabi::load<u32>(kHolder024B5460);
    u32 entryAddress = gabi::at<Holder024B5460>(holderAddress)->mField0x80;
    u32 entry = gabi::call<u32>(0x02159148, entryAddress, 0u);
    u32 resolved = gabi::call<u32>(0x02134F88, gabi::at<Entry024B5460>(entry)->mField0xB9C.get());
    gabi::at<FloatObj024B5460>(resolved)->mField0x27C = gabi::load<f32>(kGlobalFloat024B5460);
    auto* mutexResult024B5460 = gabi::at<MutexResult024B5460>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(kMutexHolder024B5460)));
    mutexResult024B5460->mField0x14 = 1;
    return gabi::ea(mutexResult024B5460);
}

VERIFY(0x024B5460, setGlobalFloatField_024B5460);
