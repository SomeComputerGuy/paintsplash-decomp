#include "paintsplash.h"

struct Pair024974A4 {
    be<u32> mValue0x0;
    be<u32> mValue0x4;
};

struct Quad024974A4 {
    be<u32> mValue0x0;
    be<u32> mValue0x4;
    be<u32> mValue0x8;
    be<u32> mValue0xC;
};

PAINTSPLASH_OFFSET(Pair024974A4, mValue0x0, 0x0);
PAINTSPLASH_OFFSET(Pair024974A4, mValue0x4, 0x4);
PAINTSPLASH_OFFSET(Quad024974A4, mValue0x0, 0x0);
PAINTSPLASH_OFFSET(Quad024974A4, mValue0x4, 0x4);
PAINTSPLASH_OFFSET(Quad024974A4, mValue0x8, 0x8);
PAINTSPLASH_OFFSET(Quad024974A4, mValue0xC, 0xC);
PAINTSPLASH_SIZE(Pair024974A4, 0x8);
PAINTSPLASH_SIZE(Quad024974A4, 0x10);

struct RegisteredSingleton024974A4 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton024974A4, mRegistered0x14, 0x14);

static void mergePairQuads_024974A4(Pair024974A4* first, Pair024974A4* second, f32 unusedFloat1, f32 unusedFloat2)
{
    PAINTSPLASH_FUNC(0x024974A4, void, first, second, unusedFloat1, unusedFloat2);
    gabi::Local<Quad024974A4> firstLocal;
    gabi::Local<Quad024974A4> secondLocal;
    firstLocal->mValue0x0.set(first->mValue0x0.get()), firstLocal->mValue0x4.set(first->mValue0x4.get()), firstLocal->mValue0x8.set(0u), firstLocal->mValue0xC.set(0u), secondLocal->mValue0x0.set(second->mValue0x0.get()), secondLocal->mValue0x4.set(second->mValue0x4.get()), secondLocal->mValue0x8.set(0u), secondLocal->mValue0xC.set(0u);
    gabi::call<void>(0x0212B5DC, gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x7Cu), 0u, firstLocal.get(), secondLocal.get());
    RegisteredSingleton024974A4* singleton = gabi::call<RegisteredSingleton024974A4*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x024974A4, mergePairQuads_024974A4);
