#include "paintsplash.h"

static constexpr u32 kInitArgSlot02467574 = 0x100B5F64u;
static constexpr u32 kFlagSlot02467574 = 0x100B5F3Cu;

struct GlobalFlagSetter02467574 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalFlagSetter02467574, mField0x14, 0x14);

static void initGlobalFlags_02467574()
{
    PAINTSPLASH_FUNC(0x02467574, void);
    gabi::call<u32>(0x022351FC, gabi::load<u32>(kInitArgSlot02467574));
    u32 flagObject = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kFlagSlot02467574));
    gabi::at<GlobalFlagSetter02467574>(flagObject)->mField0x14 = 1u;
}

VERIFY(0x02467574, initGlobalFlags_02467574);
