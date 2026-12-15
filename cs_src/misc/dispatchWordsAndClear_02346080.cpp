#include "paintsplash.h"

struct Handler02346080 {
    u8 _pad0x04[0x04];
    gfn mFunc0x04;
};

struct Obj02346080 {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
    be<s32> mBase0x0C;
    be<u32> mWord0x10;
    u8 _pad0x14[0x04];
    be<u32> mCount0x18;
};

PAINTSPLASH_OFFSET(Handler02346080, mFunc0x04, 0x04);
PAINTSPLASH_OFFSET(Obj02346080, mBase0x0C, 0x0C);
PAINTSPLASH_OFFSET(Obj02346080, mCount0x18, 0x18);

static Obj02346080* dispatchWordsAndClear_02346080(Obj02346080* self, Handler02346080* handler)
{
    PAINTSPLASH_FUNC(0x02346080, Obj02346080*, self, handler);
    if (self->mBase0x0C.get() != 0) {
        u32 index = 0;
        if (index < self->mCount0x18.get()) {
            u32 offset = 0;
            for (;;) {
                gabi::call<void>(0x02345E30, (u32)self->mBase0x0C.get() + offset, handler);
                offset += 0x28;
                index++;
                if (!(index < self->mCount0x18.get())) break;
            }
        }
    }
    gabi::call_ptr<void>(handler->mFunc0x04.get(), handler, self->mWord0x00.get());
    gabi::call_ptr<void>(handler->mFunc0x04.get(), handler, self->mWord0x04.get());
    gabi::call_ptr<void>(handler->mFunc0x04.get(), handler, self->mWord0x08.get());
    gabi::call_ptr<void>(handler->mFunc0x04.get(), handler, (u32)self->mBase0x0C.get());
    gabi::call_ptr<void>(handler->mFunc0x04.get(), handler, self->mWord0x10.get());
    gabi::call<void>(0x02346058, self);
    return self;
}

VERIFY(0x02346080, dispatchWordsAndClear_02346080);
