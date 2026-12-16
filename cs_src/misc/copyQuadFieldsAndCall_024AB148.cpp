#include "paintsplash.h"

struct QuadSource024AB148 {
    u8 _pad0x3418[0x3418];
    be<u32> mValue0x3418;
    be<u32> mValue0x341C;
    be<u32> mValue0x3420;
    be<u32> mValue0x3424;
};

struct Quad024AB148 {
    be<u32> mValue0x0;
    be<u32> mValue0x4;
    be<u32> mValue0x8;
    be<u32> mValue0xC;
};

struct RegisteredSingleton024AB148 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(QuadSource024AB148, mValue0x3418, 0x3418);
PAINTSPLASH_OFFSET(QuadSource024AB148, mValue0x341C, 0x341C);
PAINTSPLASH_OFFSET(QuadSource024AB148, mValue0x3420, 0x3420);
PAINTSPLASH_OFFSET(QuadSource024AB148, mValue0x3424, 0x3424);
PAINTSPLASH_OFFSET(Quad024AB148, mValue0x0, 0x0);
PAINTSPLASH_OFFSET(Quad024AB148, mValue0x4, 0x4);
PAINTSPLASH_OFFSET(Quad024AB148, mValue0x8, 0x8);
PAINTSPLASH_OFFSET(Quad024AB148, mValue0xC, 0xC);
PAINTSPLASH_OFFSET(RegisteredSingleton024AB148, mRegistered0x14, 0x14);

static void copyQuadFieldsAndCall_024AB148(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x024AB148, void, self, argument);
    u32 resolvedObject = gabi::call<u32>(0x02414A40, self);
    u32 sourceObject = gabi::call<u32>(0x021348B0, resolvedObject);
    QuadSource024AB148* source = gabi::at<QuadSource024AB148>(sourceObject);
    gabi::Local<Quad024AB148> firstLocal;
    gabi::Local<Quad024AB148> secondLocal;
    firstLocal->mValue0x0.set(source->mValue0x3418.get()), firstLocal->mValue0x4.set(source->mValue0x341C.get()), firstLocal->mValue0x8.set(source->mValue0x3420.get()), firstLocal->mValue0xC.set(source->mValue0x3424.get()), secondLocal->mValue0x0.set(source->mValue0x3418.get()), secondLocal->mValue0x4.set(source->mValue0x341C.get()), secondLocal->mValue0x8.set(source->mValue0x3420.get()), secondLocal->mValue0xC.set(source->mValue0x3424.get());
    gabi::call<void>(0x025E5684, gabi::load<u32>(0x100B5F7Cu), secondLocal.get(), gabi::call<u32>(0x0211E564, argument));
    RegisteredSingleton024AB148* singleton = gabi::call<RegisteredSingleton024AB148*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x024AB148, copyQuadFieldsAndCall_024AB148);
