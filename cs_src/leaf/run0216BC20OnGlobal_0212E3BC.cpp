#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Worker0216BC20);

struct GlobalWorker0212E3BC {
    gptr<Worker0216BC20> mWorker;
};

PAINTSPLASH_OFFSET(GlobalWorker0212E3BC, mWorker, 0);

static GlobalWorker0212E3BC* const kGlobalWorker0212E3BC = gabi::at<GlobalWorker0212E3BC>(0x100B5F4Cu);

static void run0216BC20OnGlobal_0212E3BC()
{
    PAINTSPLASH_FUNC(0x0212E3BC, void);
    gabi::call<void>(0x0216BC20, kGlobalWorker0212E3BC->mWorker.get());
}

VERIFY(0x0212E3BC, run0216BC20OnGlobal_0212E3BC);
