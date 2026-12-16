#include "paintsplash.h"

static const u32 kFlagHolderSlot = 0x100B5F3Cu;
static const u32 kGlobal54Slot = 0x100B5F54u;

struct Flagged_02475FD8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged_02475FD8, mField0x14, 0x14);

PAINTSPLASH_OPAQUE(GlobalSub_02475FD8);

struct GlobalRoot_02475FD8 {
    u8 _pad0x118[0x118];
    GlobalSub_02475FD8 mField0x118;
};

PAINTSPLASH_OFFSET(GlobalRoot_02475FD8, mField0x118, 0x118);

static void call0220D5F4WithGlobal5F54Plus118ThenFlagSingleton_02475FD8()
{
    PAINTSPLASH_FUNC(0x02475FD8, void);
    GlobalRoot_02475FD8* root = gabi::at<GlobalRoot_02475FD8>(gabi::load<u32>(kGlobal54Slot)); gabi::call<void>(0x0220D5F4, &root->mField0x118); u32 flagHolder = gabi::load<u32>(kFlagHolderSlot); u32 flagObject = gabi::call<u32>(0x0211CF98, flagHolder); gabi::at<Flagged_02475FD8>(flagObject)->mField0x14 = 1; 
}

VERIFY(0x02475FD8, call0220D5F4WithGlobal5F54Plus118ThenFlagSingleton_02475FD8);
