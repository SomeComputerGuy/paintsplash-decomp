#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Worker0216BB74);

struct GlobalWorker0212E3B0 {
    gptr<Worker0216BB74> mWorker;
};

PAINTSPLASH_OFFSET(GlobalWorker0212E3B0, mWorker, 0);

static GlobalWorker0212E3B0* const kGlobalWorker0212E3B0 = gabi::at<GlobalWorker0212E3B0>(0x100B5F4Cu);

static void run0216BB74OnGlobal_0212E3B0()
{
    PAINTSPLASH_FUNC(0x0212E3B0, void);
    gabi::call<void>(0x0216BB74, kGlobalWorker0212E3B0->mWorker.get());
}

VERIFY(0x0212E3B0, run0216BB74OnGlobal_0212E3B0);
