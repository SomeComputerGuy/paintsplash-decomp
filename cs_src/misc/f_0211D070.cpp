#include "paintsplash.h"

struct Pair0211D070 {
    be<u32> a;
    be<u32> b;
};

struct Pairs0211D070 {
    Pair0211D070 first;
    Pair0211D070 second;
};

static void update0211D070(void* selfVoid, u32 param)
{
    PAINTSPLASH_FUNC(0x0211D070, void, selfVoid, param);
    u8* self = (u8*)selfVoid;
    s32 remaining = 0x20;
    u32 slotAddr = gabi::ea(selfVoid) + 8;
    do {
        gabi::call<void>(0xC0004650, gabi::ea(self) + 0x134);
        u32 current = gabi::load<u32>(slotAddr + 4);
        slotAddr += 4;
        if ((s32)current != 0) {
            u32 offset = 0;
            u32 index = 0;
            do {
                gabi::Local<Pairs0211D070> frame;
                frame->first.a = offset, frame->first.b = index, gabi::call<void>(0x02414A6C, &frame->first, current);
                if ((frame->second.a = frame->first.a, frame->second.b = frame->first.b, gabi::call<s32>(0x02114CE4, selfVoid, &frame->second)) != 0) {
                    gabi::call<void>(0x02115FBC, current, param);
                }
                current = gabi::load<u32>(current + 0x80);
            } while ((s32)current != 0);
        }
        gabi::call<void>(0xC0004658, gabi::ea(self) + 0x134);
        --remaining;
    } while (remaining != 0);
}

VERIFY(0x0211D070, update0211D070);
