#include "paintsplash.h"

static const u32 kFlagHolderSlot = 0x100B5F3Cu;
static const u32 kGlobalByteAddress = 0x100D69D1u;

struct Flagged_0248C404 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged_0248C404, mField0x14, 0x14);

static void setGlobalByte100D69D1ThenFlagSingleton_0248C404()
{
    PAINTSPLASH_FUNC(0x0248C404, void);
    gabi::store<u8>(kGlobalByteAddress, 1); u32 flagHolder = gabi::load<u32>(kFlagHolderSlot); u32 flagObject = gabi::call<u32>(0x0211CF98, flagHolder); gabi::at<Flagged_0248C404>(flagObject)->mField0x14 = 1; 
}

VERIFY(0x0248C404, setGlobalByte100D69D1ThenFlagSingleton_0248C404);
