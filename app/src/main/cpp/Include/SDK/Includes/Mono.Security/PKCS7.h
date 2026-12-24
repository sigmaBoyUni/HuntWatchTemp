#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		class PKCS7 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Mono.Security", "PKCS7", BNM::Image("Mono.Security.dll"));
			}
			
			
			/* @brief Orig Type: Mono.Security.ASN1 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T AlgorithmIdentifier(BNM::Structures::Mono::String* oid) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlgorithmIdentifier", 1);
				return __bnm__method__(oid);
			}
			/* @brief Orig Type: Mono.Security.ASN1 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T AlgorithmIdentifier_1(BNM::Structures::Mono::String* oid, BNM::IL2CPP::Il2CppObject* parameters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlgorithmIdentifier", 2);
				return __bnm__method__(oid, parameters);
			}
			
		};
	}
}
