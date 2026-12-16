#include "paintsplash.h"

struct FlaggedObject024E18BC {
    u8 _pad0x1F8[0x1F8];
    be<u32> mFlags0x1F8;
    be<u32> mFlags0x1FC;
};

struct LocalQuad024E18BC {
    be<u32> mValue0x0;
    be<u32> mValue0x4;
    be<u32> mValue0x8;
    be<u32> mValue0xC;
};

struct RegisteredSingleton024E18BC {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024E18BC, mFlags0x1F8, 0x1F8);
PAINTSPLASH_OFFSET(FlaggedObject024E18BC, mFlags0x1FC, 0x1FC);
PAINTSPLASH_OFFSET(LocalQuad024E18BC, mValue0x0, 0x0);
PAINTSPLASH_OFFSET(LocalQuad024E18BC, mValue0x4, 0x4);
PAINTSPLASH_OFFSET(LocalQuad024E18BC, mValue0x8, 0x8);
PAINTSPLASH_OFFSET(LocalQuad024E18BC, mValue0xC, 0xC);
PAINTSPLASH_SIZE(LocalQuad024E18BC, 0x10);
PAINTSPLASH_OFFSET(RegisteredSingleton024E18BC, mRegistered0x14, 0x14);

static void orFlagsOnResolvedObject_024E18BC(u32 self, u32 fourthArgument, u32 fifthArgument, u32 sixthArgument)
{
    PAINTSPLASH_FUNC(0x024E18BC, void, self, fourthArgument, fifthArgument, sixthArgument);
    u32 resolvedObject = gabi::call<u32>(0x02414A40, self);
    u32 sourceObject = gabi::call<u32>(0x021348B0, resolvedObject), registeredObject = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::Local<LocalQuad024E18BC> local;
    gabi::call<void>(0x021AE9C0, sourceObject, local.get(), fourthArgument, registeredObject);
    u32 resolvedLocal = gabi::call<u32>(0x02414A40, local.get());
    u32 nextObject = gabi::call<u32>(0x021349C0, resolvedLocal);
    FlaggedObject024E18BC* target = gabi::at<FlaggedObject024E18BC>(nextObject);
    target->mFlags0x1F8 = target->mFlags0x1F8.get() |fifthArgument, target->mFlags0x1FC = target->mFlags0x1FC.get() |sixthArgument, gabi::call<RegisteredSingleton024E18BC*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu))->mRegistered0x14 = 1u;
}

VERIFY(0x024E18BC, orFlagsOnResolvedObject_024E18BC);
