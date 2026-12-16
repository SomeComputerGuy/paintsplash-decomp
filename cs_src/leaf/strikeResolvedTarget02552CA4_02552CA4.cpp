#include "paintsplash.h"

struct Pair02552CA4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Offsets02552CA4 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

struct Res02552CA4 {
    u8 _pad0x6C[0x6C];
    gptr<Offsets02552CA4> mOffsets0x6C;
};

struct Other02552CA4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Flagged02552CA4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Pair02552CA4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Pair02552CA4, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Offsets02552CA4, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Offsets02552CA4, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Res02552CA4, mOffsets0x6C, 0x6C);
PAINTSPLASH_OFFSET(Other02552CA4, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Flagged02552CA4, mField0x14, 0x14);

static const u32 kLocalOffset02552CA4 = 8u;

static u32 loadSingletonSlot02552CA4()
{
    return gabi::load<u32>(0x100B5F3Cu);
}

static u32 loadFallbackSlot02552CA4()
{
    return gabi::load<u32>(0x100B5EF4u);
}

static void strikeResolvedTarget02552CA4_02552CA4(u32 self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02552CA4, void, self, arg4, arg5);
    u32 singleton = gabi::call<u32>(0x0211CF98, loadSingletonSlot02552CA4());
    Offsets02552CA4* offsets = gabi::at<Res02552CA4>(singleton)->mOffsets0x6C.get();
    gabi::FrameLocal<Pair02552CA4> local(kLocalOffset02552CA4);
    local->mField0x0.set(offsets->mField0x18.get()), local->mField0x4.set(offsets->mField0x1C.get());
    u32 otherField;
    u32 actionTarget = 0u;
    if (gabi::call<u32>(0x02414A40, local.get()) != 0u) {
        u32 other = gabi::call<u32>(0x02414A40, local.get());
        otherField = gabi::at<Other02552CA4>(other)->mField0x14.get(), local->mField0xC.set(0u), local->mField0x8.set(otherField), actionTarget = gabi::call<u32>(0x0226DBCC, local.get());
    } else {
        local->mField0xC.set(0u), local->mField0x8.set(0u), actionTarget = gabi::call<u32>(0x0226DBCC, local.get());
    }
    if (actionTarget == 0u) actionTarget = gabi::call<u32>(0x022D9420, loadFallbackSlot02552CA4());
    if (actionTarget != 0u) gabi::call<void>(0x0226468C, actionTarget, self, arg4, arg5);
    u32 flagged;
    flagged = gabi::call<u32>(0x0211CF98, loadSingletonSlot02552CA4());
    gabi::at<Flagged02552CA4>(flagged)->mField0x14.set(1u);
}

VERIFY(0x02552CA4, strikeResolvedTarget02552CA4_02552CA4);
