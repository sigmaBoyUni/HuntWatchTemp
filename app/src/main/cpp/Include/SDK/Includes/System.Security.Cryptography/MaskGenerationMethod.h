#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class MaskGenerationMethod : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "MaskGenerationMethod", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GenerateMask(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbSeed, int cbReturn) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateMask", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbSeed, cbReturn);
				}
				
			};
		}
	}
}
