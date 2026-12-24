#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Protocol {
			namespace Ntlm {
				class ChallengeResponse : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Mono.Security.Protocol.Ntlm", "ChallengeResponse", BNM::Image("Mono.Security.dll"));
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
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _disposed() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_disposed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__disposed(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_disposed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _challenge() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_challenge");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Byte[] */
					void set__challenge(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_challenge");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _lmpwd() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lmpwd");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Byte[] */
					void set__lmpwd(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_lmpwd");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _ntpwd() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ntpwd");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Byte[] */
					void set__ntpwd(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_ntpwd");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Finalize() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_Password(BNM::Structures::Mono::String* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Password", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_Challenge(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Challenge", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_LM() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LM", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_NT() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NT", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Dispose() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Dispose_1(bool disposing) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetResponse(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pwd) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResponse", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pwd);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T PrepareDESKey(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* key56bits, int position) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareDESKey", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key56bits, position);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T PasswordToKey(BNM::Structures::Mono::String* password, int position) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PasswordToKey", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](password, position);
					}
					
				};
			}
		}
	}
}
