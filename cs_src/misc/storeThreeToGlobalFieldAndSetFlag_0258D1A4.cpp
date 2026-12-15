#include "paintsplash.h"

struct FlaggedObject0258D1A4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject0258D1A4, mField0x14, 0x14);
struct GlobalObject0258D1A4 {
    u8 _pad[0x338];
    be<u32> mField0x338;
};
PAINTSPLASH_OFFSET(GlobalObject0258D1A4, mField0x338, 0x338);

static void storeThreeToGlobalFieldAndSetFlag_0258D1A4()
{
    PAINTSPLASH_FUNC(0x0258D1A4, void);
    gabi::call<FlaggedObject0258D1A4*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = (gabi::at<GlobalObject0258D1A4>(gabi::load<u32>(0x100B5F78u))->mField0x338 = 3u, 1u);
}
VERIFY(0x0258D1A4, storeThreeToGlobalFieldAndSetFlag_0258D1A4);
