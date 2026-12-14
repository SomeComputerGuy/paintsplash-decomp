#include "paintsplash.h"

static void copyGlobalFloat10028D4CTo10125F5C_02246108()
{
    PAINTSPLASH_FUNC(0x02246108, void);
    *gabi::at<be<f32>>(0x10125F5Cu) = *gabi::at<be<f32>>(0x10028D4Cu);
}

VERIFY(0x02246108, copyGlobalFloat10028D4CTo10125F5C_02246108);
