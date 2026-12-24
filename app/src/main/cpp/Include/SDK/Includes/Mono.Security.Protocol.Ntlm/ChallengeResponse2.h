#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Protocol {
			namespace Ntlm {
				class ChallengeResponse2

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Mono.Security.Protocol.Ntlm", "ChallengeResponse2", BNM::Image("Mono.Security.dll"));
					}
					
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T magic() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("magic");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Byte[] */
					static void set_magic(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("magic");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T nullEncMagic() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nullEncMagic");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Byte[] */
					static void set_nullEncMagic(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("nullEncMagic");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Compute_LM(BNM::Structures::Mono::String* password, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* challenge) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compute_LM", 2);
						return __bnm__method__(password, challenge);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Compute_NTLM_Password(BNM::Structures::Mono::String* password) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compute_NTLM_Password", 1);
						return __bnm__method__(password);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Compute_NTLM(BNM::Structures::Mono::String* password, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* challenge) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compute_NTLM", 2);
						return __bnm__method__(password, challenge);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T Compute_NTLMv2_Session(BNM::Structures::Mono::String* password, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* challenge, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** lm, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** ntlm) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compute_NTLMv2_Session", 4);
						return __bnm__method__(password, challenge, lm, ntlm);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Compute_NTLMv2(BNM::IL2CPP::Il2CppObject* type2, BNM::Structures::Mono::String* username, BNM::Structures::Mono::String* password, BNM::Structures::Mono::String* domain) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compute_NTLMv2", 4);
						return __bnm__method__(type2, username, password, domain);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T Compute(BNM::IL2CPP::Il2CppObject* type2, int level, BNM::Structures::Mono::String* username, BNM::Structures::Mono::String* password, BNM::Structures::Mono::String* domain, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** lm, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** ntlm) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compute", 7);
						return __bnm__method__(type2, level, username, password, domain, lm, ntlm);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetResponse(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* challenge, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pwd) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResponse", 2);
						return __bnm__method__(challenge, pwd);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T PrepareDESKey(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* key56bits, int position) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareDESKey", 2);
						return __bnm__method__(key56bits, position);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T PasswordToKey(BNM::Structures::Mono::String* password, int position) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PasswordToKey", 2);
						return __bnm__method__(password, position);
					}
					
				};
			}
		}
	}
}
