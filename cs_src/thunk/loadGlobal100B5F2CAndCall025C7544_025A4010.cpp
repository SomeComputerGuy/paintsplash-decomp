#include "paintsplash.h"

static void loadGlobal100B5F2CAndCall025C7544_025A4010(f32 value)
{
    PAINTSPLASH_FUNC(0x025A4010, void, value);
    u32 instance = *gabi::at<be<u32>>(0x100B5F2Cu);
    gabi::call<void>(0x025C7544, instance, value);
}

VERIFY(0x025A4010, loadGlobal100B5F2CAndCall025C7544_025A4010);
