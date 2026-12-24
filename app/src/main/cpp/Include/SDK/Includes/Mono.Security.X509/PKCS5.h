#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace X509 {
			class PKCS5 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.X509", "PKCS5", BNM::Image("Mono.Security.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T pbeWithMD2AndDESCBC() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pbeWithMD2AndDESCBC");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_pbeWithMD2AndDESCBC(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("pbeWithMD2AndDESCBC");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T pbeWithMD5AndDESCBC() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pbeWithMD5AndDESCBC");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_pbeWithMD5AndDESCBC(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("pbeWithMD5AndDESCBC");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T pbeWithMD2AndRC2CBC() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pbeWithMD2AndRC2CBC");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_pbeWithMD2AndRC2CBC(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("pbeWithMD2AndRC2CBC");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T pbeWithMD5AndRC2CBC() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pbeWithMD5AndRC2CBC");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_pbeWithMD5AndRC2CBC(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("pbeWithMD5AndRC2CBC");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T pbeWithSHA1AndDESCBC() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pbeWithSHA1AndDESCBC");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_pbeWithSHA1AndDESCBC(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("pbeWithSHA1AndDESCBC");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T pbeWithSHA1AndRC2CBC() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pbeWithSHA1AndRC2CBC");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_pbeWithSHA1AndRC2CBC(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("pbeWithSHA1AndRC2CBC");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
