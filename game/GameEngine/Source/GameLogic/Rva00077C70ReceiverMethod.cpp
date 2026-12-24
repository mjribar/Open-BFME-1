// ?method@Rva00077C70Receiver@@QAEXK@Z
// cl: /DNDEBUG /MD /EHsc /O2 /Ob2 /D_STLP_USE_STATIC_LIB
// stlport
// SecuROM post-link marker blocks (push eax / mov eax,0xCFCECDCC /
// mov eax,OFFSET marker / mov eax,0 x2 / pop eax) are a proven codegen
// blocker: the label demotes the function to /Odty-style code.

#include <set>

class BfmeTreeYN;
BfmeTreeYN *bfmeTreeYN();

class Rva00077C70Receiver
{
public:
    void method(unsigned long key);
};

inline __declspec(noinline) void Rva00077C70Receiver::method(unsigned long key)
{
    {
        __asm {
            push eax
            mov eax, 0CFCECDCCh
        rva00077c70Marker:
            mov eax, OFFSET rva00077c70Marker
            mov eax, 0
            mov eax, 0
            mov eax, 0CFCECDCCh
            pop eax
        }
        ((_STL::set<unsigned long> *)bfmeTreeYN())->insert(key);
        __asm {
            push eax
            mov eax, 0CFCECDCCh
            mov eax, OFFSET rva00077c70Marker
            mov eax, 0
            mov eax, 0
            mov eax, 0CECDCCCBh
            pop eax
        }
    }
}

typedef void (Rva00077C70Receiver::*Rva00077C70MethodPtr)(unsigned long);
static volatile Rva00077C70MethodPtr s_rva00077C70Anchor = &Rva00077C70Receiver::method;
