#include "paintsplash.h"

PAINTSPLASH_OPAQUE(GlobalObject022B1F90);

static void initGlobal100B5F18_022B1F90()
{
    PAINTSPLASH_FUNC(0x022B1F90, void);
    gabi::call<void>(0x022C6FF4, gabi::at<GlobalObject022B1F90>(*gabi::at<be<u32>>(0x100B5F18)));
}

VERIFY(0x022B1F90, initGlobal100B5F18_022B1F90);
