#include "paintsplash.h"

static void loadGlobal100B5F2CAndCall025C7774_025A4034(f32 value)
{
    PAINTSPLASH_FUNC(0x025A4034, void, value);
    u32 instance = *gabi::at<be<u32>>(0x100B5F2Cu);
    gabi::call<void>(0x025C7774, instance, value);
}

VERIFY(0x025A4034, loadGlobal100B5F2CAndCall025C7774_025A4034);
