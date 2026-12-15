#include "paintsplash.h"

struct Owner021B4164 {
    u8 _pad0x3414[0x3414];
    be<s32> mCount0x3414;
};

struct Key021B4164 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Obj021B4164 {
    u8 _pad0x204[0x204];
    be<u32> mFlags0x204;
    u8 _pad0x2BB8[0x2BB8 - 0x208];
    be<u32> mField0x2BB8;
    be<u32> mField0x2BBC;
};

struct Result021B4164 {
    u8 _pad0x1[1];
    be<u8> mField0x1;
};

struct Stack021B4164 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Owner021B4164, mCount0x3414, 0x3414);
PAINTSPLASH_OFFSET(Obj021B4164, mFlags0x204, 0x204);
PAINTSPLASH_OFFSET(Obj021B4164, mField0x2BB8, 0x2BB8);
PAINTSPLASH_OFFSET(Obj021B4164, mField0x2BBC, 0x2BBC);
PAINTSPLASH_OFFSET(Result021B4164, mField0x1, 0x1);
PAINTSPLASH_OFFSET(Stack021B4164, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Stack021B4164, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Stack021B4164, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Stack021B4164, mField0xC, 0xC);

static s32 check021B4164(Owner021B4164* self, Key021B4164* key)
{
    PAINTSPLASH_FUNC(0x021B4164, s32, self, key);
    if ((key->mField0x0 | key->mField0x4) != 0u) {
        if (gabi::call<s32>(0x02414A40, key) != 0) {
            return gabi::call<s32>(0x021C070C, gabi::call<s32>(0x021349C0, gabi::call<s32>(0x02414A40, key)));
        }
    }
    for (s32 i = 0; i < self->mCount0x3414; ++i) {
        u32 entry = gabi::at<be<u32>>(gabi::ea(self) + 0x2BB4u + static_cast<u32>(i) * 4u)->get();
        if (entry != 0u) {
            Obj021B4164* obj = gabi::call<Obj021B4164*>(0x021349C0, entry);
            if ((obj->mFlags0x204 & 0x80u) == 0u && (obj->mFlags0x204 & 0x40000u) == 0u) {
                gabi::Local<Stack021B4164> stack;
                stack->mField0x0 = obj->mField0x2BB8; stack->mField0x4 = obj->mField0x2BBC; stack->mField0x8 = static_cast<u32>(i); stack->mField0xC = static_cast<u32>(i);
                Result021B4164* result = gabi::call<Result021B4164*>(0x02166864, gabi::call<u32>(0x02134BE0, gabi::call<u32>(0x02414A40, stack.get())));
                if (result->mField0x1 != 0u) {
                    if (gabi::call<s32>(0x0216340C, result) != 0) {
                        if (gabi::call<s32>(0x021C070C, obj) == 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    return 1;
}

VERIFY(0x021B4164, check021B4164);
