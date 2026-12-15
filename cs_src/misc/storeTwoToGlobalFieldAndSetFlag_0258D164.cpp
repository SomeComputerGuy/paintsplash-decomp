#include "paintsplash.h"

struct FlaggedObject0258D164 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject0258D164, mField0x14, 0x14);
struct GlobalObject0258D164 {
    u8 _pad[0x338];
    be<u32> mField0x338;
};
PAINTSPLASH_OFFSET(GlobalObject0258D164, mField0x338, 0x338);

static void storeTwoToGlobalFieldAndSetFlag_0258D164()
{
    PAINTSPLASH_FUNC(0x0258D164, void);
    gabi::call<FlaggedObject0258D164*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = (gabi::at<GlobalObject0258D164>(gabi::load<u32>(0x100B5F78u))->mField0x338 = 2u, 1u);
}
VERIFY(0x0258D164, storeTwoToGlobalFieldAndSetFlag_0258D164);
