#include "paintsplash.h"

static void copyGlobalFloat10028C1CTo10125EE8_0223E8C0()
{
    PAINTSPLASH_FUNC(0x0223E8C0, void);
    *gabi::at<be<f32>>(0x10125EE8u) = *gabi::at<be<f32>>(0x10028C1Cu);
}

VERIFY(0x0223E8C0, copyGlobalFloat10028C1CTo10125EE8_0223E8C0);
