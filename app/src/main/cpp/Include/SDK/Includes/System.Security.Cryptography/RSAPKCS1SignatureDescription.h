#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class RSAPKCS1SignatureDescription : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "RSAPKCS1SignatureDescription", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _hashAlgorithm() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hashAlgorithm");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__hashAlgorithm(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_hashAlgorithm");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Security.Cryptography.AsymmetricSignatureDeformatter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateDeformatter(BNM::IL2CPP::Il2CppObject* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDeformatter", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: System.Security.Cryptography.AsymmetricSignatureFormatter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateFormatter(BNM::IL2CPP::Il2CppObject* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFormatter", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				
			};
		}
	}
}
