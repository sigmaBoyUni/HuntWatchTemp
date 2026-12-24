#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class NegotiationInfoClass : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "NegotiationInfoClass", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T NTLM() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NTLM");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_NTLM(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("NTLM");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Kerberos() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Kerberos");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Kerberos(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Kerberos");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Negotiate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Negotiate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Negotiate(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Negotiate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Basic() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Basic");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Basic(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Basic");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
