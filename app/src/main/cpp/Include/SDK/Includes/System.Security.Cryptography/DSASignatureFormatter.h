#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class DSASignatureFormatter : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "DSASignatureFormatter", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Security.Cryptography.DSA */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _dsaKey() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dsaKey");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.DSA */
				void set__dsaKey(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dsaKey");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _oid() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_oid");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__oid(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_oid");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetKey(BNM::IL2CPP::Il2CppObject* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetKey", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetHashAlgorithm(BNM::Structures::Mono::String* strName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHashAlgorithm", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](strName);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T CreateSignature(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbHash) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSignature", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbHash);
				}
				
			};
		}
	}
}
