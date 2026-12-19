#include "paintsplash.h"
#include "Class_026E9628.h"

struct AudioMessage026E9628 {
    be<u32> mWord;
    be<u32> mPad;
};

PAINTSPLASH_SIZE(AudioMessage026E9628, 8);

static void runAudioDriver_026E9628(Class_026E9628* self)
{
    PAINTSPLASH_FUNC(0x026E9628, void, self);
    if (gabi::call<u32>(0xC0004BA0, 0x026E9604u) != 0) return;
    gabi::call<void>(0xC0004B88, gabi::ea(self) + 0x998u, 0x20u);
    (self->field_0x3C98 = 0u, self->field_0x3C9C = 0u);
    gabi::FrameLocal<AudioMessage026E9628> message(sizeof(AudioMessage026E9628));
    for (;;) {
        gabi::call<u32>(0x0274F694, gabi::ea(self) + 0x6D8u, message.get(), 1u);
        u32 word = message->mWord.get();
        for (;;) {
            u32 kind = word & 0xF0000000u;
            while (kind == 0x10000000u) {
                self->field_0x924 = word & 0x0FFFFFFFu;
                gabi::call<void>(0x026E26D4, gabi::ea(self));
                gabi::call<u32>(0x0274F694, gabi::ea(self) + 0x6D8u, message.get(), 1u);
                word = message->mWord.get();
                kind = word & 0xF0000000u;
            }
            if (kind != 0x30000000u) break;
            while (gabi::call<u32>(0x026DF328, gabi::call<u32>(0x026D2DC4)) != 0) {
            }
            while (gabi::call<u32>(0x026DF328, gabi::call<u32>(0x026DD398)) != 0) {
            }
            gabi::call<u32>(0x0274F694, gabi::ea(self) + 0x6D8u, message.get(), 1u);
            word = message->mWord.get();
        }
        if ((word & 0xF0000000u) == 0x20000000u) break;
    }
    gabi::call<void>(0xC0004B30, 0x026E9604u);
}

VERIFY(0x026E9628, runAudioDriver_026E9628);
