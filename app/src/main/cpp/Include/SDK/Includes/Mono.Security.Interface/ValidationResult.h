#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Interface {
			class ValidationResult : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Interface", "ValidationResult", BNM::Image("Mono.Security.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T trusted() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trusted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_trusted(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("trusted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T user_denied() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("user_denied");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_user_denied(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("user_denied");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T error_code() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("error_code");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_error_code(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("error_code");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Nullable`1<Mono.Security.Interface.MonoSslPolicyErrors> */
				template <typename T = void* /*GENERICTYPE*/> T policy_errors() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("policy_errors");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Nullable`1<Mono.Security.Interface.MonoSslPolicyErrors> */
				void set_policy_errors(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("policy_errors");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Trusted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Trusted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_UserDenied() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserDenied", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
