#include "paintsplash.h"
#include "Class_026D4424.h"

static u32 setFilePos_026D4424(Class_026D4424* self, u32 arg4, u32 mode)
{
    PAINTSPLASH_FUNC(0x026D4424, u32, self, arg4, mode);
    u32 pos;
    if (mode == 1u)
        pos = self->field_0x88.get() + arg4;
    else if (mode == 2u)
        pos = self->field_0x8C.get() - arg4;
    else if (mode == 0u)
        pos = arg4;
    else
        return 0;
    u32 ctx = self->field_0x80.get();
    u32 mutex = ctx + 0xCu;
    gabi::call<void>(0xC0004708u, mutex);
    u32 cmd = gabi::call<u32>(0x026D3990, ctx);
    if (cmd == 0) {
        gabi::call<void>(0xC0004458u, 0u);
        gabi::call<void>(0xC00047B0u, mutex);
        gabi::call<void>(0xC0004498u, 0u, self->field_0x84.get());
        s32 posResult = gabi::call<s32>(0xC00044A0u, self->field_0x14.get(), 0u, self->field_0x18.get(), pos, 0u);
        u32 ctx2 = self->field_0x80.get();
        u32 mutex2 = ctx2 + 0xCu;
        gabi::call<void>(0xC0004708u, mutex2);
        gabi::call<void>(0xC00047B0u, mutex2);
        if (posResult != 0)
            return 0;
        self->field_0x88 = pos;
        return 1;
    }
    gabi::call<void>(0x0274D65C, cmd, 0xA80u);
    gabi::call<void>(0xC0004458u, cmd);
    gabi::call<void>(0xC00047B0u, mutex);
    gabi::call<void>(0xC0004498u, cmd, self->field_0x84.get());
    s32 posResult = gabi::call<s32>(0xC00044A0u, self->field_0x14.get(), cmd, self->field_0x18.get(), pos, 0u);
    u32 ctx2 = self->field_0x80.get();
    u32 mutex2 = ctx2 + 0xCu;
    gabi::call<void>(0xC0004708u, mutex2);
    if (cmd != 0)
        gabi::call<void>(0x026D39B4, ctx2, cmd);
    gabi::call<void>(0xC00047B0u, mutex2);
    if (posResult == 0) {
        self->field_0x88 = pos;
        return 1;
    }
    return 0;
}

VERIFY(0x026D4424, setFilePos_026D4424);
