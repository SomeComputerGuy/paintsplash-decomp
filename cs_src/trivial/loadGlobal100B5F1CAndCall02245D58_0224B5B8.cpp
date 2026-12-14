#include "paintsplash.h"

static void loadGlobal100B5F1CAndCall02245D58_0224B5B8()
{
    PAINTSPLASH_FUNC(0x0224B5B8, void);
    gabi::call<void>(0x02245D58, gabi::at<be<u32>>(0x100B5F1Cu)->get());
}

VERIFY(0x0224B5B8, loadGlobal100B5F1CAndCall02245D58_0224B5B8);
