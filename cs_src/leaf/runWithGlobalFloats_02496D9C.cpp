#include "paintsplash.h"

struct Holder02496D9C {
    u8 _pad0x7C[0x7C];
    be<u32> mField0x7C;
};

PAINTSPLASH_OFFSET(Holder02496D9C, mField0x7C, 0x7C);

struct MutexResult02496D9C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexResult02496D9C, mField0x14, 0x14);

static constexpr u32 kMutexHolder02496D9C = 0x100B5F3Cu;
static constexpr u32 kHolder02496D9C = 0x100B5F40u;
static constexpr u32 kFirstFloat02496D9C = 0x10054ABCu;
static constexpr u32 kSecondFloat02496D9C = 0x10054AB8u;

static u32 runWithGlobalFloats_02496D9C()
{
    PAINTSPLASH_FUNC(0x02496D9C, u32);
    gabi::call<void>(0x0212A974, gabi::at<Holder02496D9C>(gabi::load<u32>(kHolder02496D9C))->mField0x7C.get(), 0u, 13u, gabi::load<f32>(kFirstFloat02496D9C), gabi::load<f32>(kSecondFloat02496D9C));
    auto* mutexResult02496D9C = gabi::at<MutexResult02496D9C>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(kMutexHolder02496D9C)));
    mutexResult02496D9C->mField0x14 = 1;
    return gabi::ea(mutexResult02496D9C);
}

VERIFY(0x02496D9C, runWithGlobalFloats_02496D9C);
