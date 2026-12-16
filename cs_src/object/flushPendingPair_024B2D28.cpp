#include "paintsplash.h"

PAINTSPLASH_OPAQUE(A40Result024B2D28);
PAINTSPLASH_OPAQUE(Object024B2D28);

struct Manager024B2D28 {
    u8 _pad0x540[0x540];
    be<u32> mField0x540;
    be<u32> mField0x544;
};

struct Pair024B2D28 {
    be<u32> mWords[4];
};

struct Global024B2D28 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Manager024B2D28, mField0x540, 0x540);
PAINTSPLASH_OFFSET(Manager024B2D28, mField0x544, 0x544);
PAINTSPLASH_OFFSET(Global024B2D28, mField0x14, 0x14);

static void flushPendingPair_024B2D28()
{
    PAINTSPLASH_FUNC(0x024B2D28, void);
    u32 global = gabi::load<u32>(0x100B5F40u);
    Manager024B2D28* manager = gabi::call<Manager024B2D28*>(0x02159148, gabi::load<u32>(global + 0x80u), 0u);
    gabi::FrameLocal<Pair024B2D28> local(sizeof(u64));
    local->mWords[0] = manager->mField0x540, local->mWords[1] = manager->mField0x544, local->mWords[2] = 0, local->mWords[3] = 0;
    if ((local->mWords[0] | local->mWords[1]) != 0) {
        if (gabi::call<A40Result024B2D28*>(0x02414A40, local.get()) != nullptr) {
            Object024B2D28* object = gabi::call<Object024B2D28*>(0x021349C0, gabi::call<A40Result024B2D28*>(0x02414A40, local.get()));
            gabi::call<void>(0x021C2430, object);
        }
    }
    Global024B2D28* result = gabi::call<Global024B2D28*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    result->mField0x14 = 1;
}

VERIFY(0x024B2D28, flushPendingPair_024B2D28);
