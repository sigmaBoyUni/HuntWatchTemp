#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class MonoHttpDate : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "MonoHttpDate", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T rfc1123_date() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rfc1123_date");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_rfc1123_date(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("rfc1123_date");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T rfc850_date() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rfc850_date");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_rfc850_date(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("rfc850_date");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T asctime_date() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("asctime_date");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_asctime_date(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("asctime_date");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T formats() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("formats");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			static void set_formats(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("formats");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Parse(BNM::Structures::Mono::String* dateStr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 1);
				return __bnm__method__(dateStr);
			}
			
		};
	}
}
