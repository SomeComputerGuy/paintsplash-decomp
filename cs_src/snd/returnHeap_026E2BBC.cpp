#include "paintsplash.h"

PAINTSPLASH_OPAQUE(SoundPlayer026E2BBC);
PAINTSPLASH_OPAQUE(SoundArena026E2BBC);

struct Heap026E2BBC {
    u8 _pad0x14[0x14];
    be<u8> mState;
};

PAINTSPLASH_OFFSET(Heap026E2BBC, mState, 0x14);

static void returnHeap_026E2BBC(SoundPlayer026E2BBC* self, Heap026E2BBC* heap)
{
    PAINTSPLASH_FUNC(0x026E2BBC, void, self, heap);
    gabi::Local<be<u32>> position;
    if (heap->mState == 2) {
        *position = gabi::ea(self) + 0x1C;
        gabi::call<void>(0x026965E0, gabi::ea(self) + 0x18, position.get(), gabi::ea(heap) + 0x18);
    } else {
        *position = gabi::ea(self) + 0x28;
        gabi::call<void>(0x026965E0, gabi::ea(self) + 0x24, position.get(), gabi::ea(heap) + 0x18);
    }
}

VERIFY(0x026E2BBC, returnHeap_026E2BBC);
