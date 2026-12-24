#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace X509 {
			namespace Extensions {
				class BasicConstraintsExtension : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Mono.Security.X509.Extensions", "BasicConstraintsExtension", BNM::Image("Mono.Security.dll"));
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T cA() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cA");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_cA(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("cA");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T pathLenConstraint() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pathLenConstraint");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_pathLenConstraint(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("pathLenConstraint");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Decode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Encode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_CertificateAuthority() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CertificateAuthority", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_Name() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T ToString() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
