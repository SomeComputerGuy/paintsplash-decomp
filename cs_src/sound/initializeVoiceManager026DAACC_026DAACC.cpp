#include "paintsplash.h"

static void initializeVoiceManager026DAACC_026DAACC(void* self)
{
    PAINTSPLASH_FUNC(0x026DAACC, void, self);
    gabi::Local<gptr<void>> iterator;
    for (u32 index = 0; index < 0x60u; index++) {
        *iterator = gabi::at<void>(gabi::ea(self) + 0x10u);
        gabi::call<void>(0x026965E0, gabi::at<void>(gabi::ea(self) + 0xCu), iterator.get(), gabi::at<void>(gabi::ea(self) + 0x21Cu + index * 0x210u));
    }
}

VERIFY(0x026DAACC, initializeVoiceManager026DAACC_026DAACC);
