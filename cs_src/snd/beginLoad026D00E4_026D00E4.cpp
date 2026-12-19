#include "paintsplash.h"
#include "Class_026D010C.h"

static void beginLoad026D00E4(Class_026D010C* self)
{
    PAINTSPLASH_FUNC(0x026D00E4, void, self);
    if (self->mFlag0x261 != 0) {
        return;
    }
    self->mBusy0x260 = 0;
    self->mFlag0x261 = self->mBusy0x260 + 1;
    gabi::call<void>(0x026D00DCu, gabi::ea(self) + 0xCu, 0u);
}

VERIFY(0x026D00E4, beginLoad026D00E4);
