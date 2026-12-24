#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace X509 {
			class PKCS9 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.X509", "PKCS9", BNM::Image("Mono.Security.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T friendlyName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("friendlyName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_friendlyName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("friendlyName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T localKeyId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("localKeyId");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_localKeyId(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("localKeyId");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
