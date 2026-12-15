#include "paintsplash.h"

struct Field40_0209FDD8 {
    u8 _pad0xB8[0xB8];
    be<u32> mField0xB8;
};

struct Field78_0209FDD8 {
    u8 _pad0x40[0x40];
    gptr<Field40_0209FDD8> mField0x40;
};

struct Vtbl0209FDD8 {
    u8 _pad0xFC[0xFC];
    be<u32> mFunc0xFC;
};

struct Field164Inner0209FDD8 {
    u8 _pad0x64[0x64];
    be<u32> mFunc0x64;
};

struct Field164_0209FDD8 {
    gptr<Field164Inner0209FDD8> mField0x00;
    u8 _pad0xB81[0xB4];
    be<u32> mField0xB8;
    u8 _pad0xC4[0x08];
    be<u32> mField0xC4;
};

struct Opaque0209FDD8 {
    u8 _opaque;
};

struct Self0209FDD8 {
    gptr<Vtbl0209FDD8> mField0x00;
    u8 _pad0x0C[0x08];
    gptr<Opaque0209FDD8> mField0x0C;
    be<u32> mField0x10;
    u8 _pad0x78[0x64];
    gptr<Field78_0209FDD8> mField0x78;
    u8 _pad0x160[0xE4];
    be<u32> mField0x160;
    gptr<Field164_0209FDD8> mField0x164;
};

PAINTSPLASH_OFFSET(Field40_0209FDD8, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Field78_0209FDD8, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Vtbl0209FDD8, mFunc0xFC, 0xFC);
PAINTSPLASH_OFFSET(Field164Inner0209FDD8, mFunc0x64, 0x64);
PAINTSPLASH_OFFSET(Field164_0209FDD8, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Field164_0209FDD8, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Field164_0209FDD8, mField0xC4, 0xC4);
PAINTSPLASH_OFFSET(Self0209FDD8, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Self0209FDD8, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Self0209FDD8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self0209FDD8, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Self0209FDD8, mField0x160, 0x160);
PAINTSPLASH_OFFSET(Self0209FDD8, mField0x164, 0x164);

static void f_0209FDD8(Self0209FDD8* self)
{
    PAINTSPLASH_FUNC(0x0209FDD8, void, self);
    Field78_0209FDD8* field78 = self->mField0x78.get();
    if (field78 != nullptr && gabi::call<u32>(0x020F8968, field78) != 0 && self->mField0x10 == 0) {
        Field78_0209FDD8* field78Reloaded = self->mField0x78.get();
        if ((u32)field78Reloaded->mField0x40->mField0xB8 != 0) {
            u32 result = gabi::call_ptr<u32>(self->mField0x00->mFunc0xFC, self);
            gabi::call<void>(0x020E8494, self->mField0x0C.get(), result, (u32)field78Reloaded->mField0x40->mField0xB8);
        }
        return;
    }
    if (self->mField0x160 == 0) {
        return;
    }
    Field164_0209FDD8* field164 = self->mField0x164.get();
    if (field164 == nullptr) {
        return;
    }
    u32 result = gabi::call_ptr<u32>(field164->mField0x00->mFunc0x64, field164);
    if ((result & 1u) != 0) {
        u32 value = field164->mField0xC4;
        if (value != 0) {
            gabi::call<void>(0x020E8494, self->mField0x0C.get(), (u32)self->mField0x160, value);
        }
        self->mField0x160 = 0;
        return;
    }
    u32 value = field164->mField0xB8;
    if (value != 0) {
        gabi::call<void>(0x020E8494, self->mField0x0C.get(), (u32)self->mField0x160, value);
    }
    gabi::call<void>(0x020E8D00, self->mField0x0C.get(), (u32)self->mField0x160);
    self->mField0x160 = 0;
}

VERIFY(0x0209FDD8, f_0209FDD8);
