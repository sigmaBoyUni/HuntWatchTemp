#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class ICspAsymmetricAlgorithm
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "ICspAsymmetricAlgorithm", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Security.Cryptography.CspKeyContainerInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CspKeyContainerInfo() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CspKeyContainerInfo", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ExportCspBlob(bool includePrivateParameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExportCspBlob", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includePrivateParameters);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ImportCspBlob(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rawData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImportCspBlob", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rawData);
				}
				
			};
		}
	}
}
