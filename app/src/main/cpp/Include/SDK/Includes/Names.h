#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Names : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Names", BNM::Image("Mono.Security.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Personal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Personal");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Personal(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Personal");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T OtherPeople() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OtherPeople");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_OtherPeople(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OtherPeople");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T IntermediateCA() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IntermediateCA");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_IntermediateCA(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IntermediateCA");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T TrustedRoot() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TrustedRoot");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_TrustedRoot(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("TrustedRoot");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Untrusted() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Untrusted");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Untrusted(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Untrusted");
			__bnm__field__.Set(value);
		}
		
		
	};
}
