#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class HeaderInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "HeaderInfo", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsRequestRestricted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsRequestRestricted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_IsRequestRestricted(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsRequestRestricted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsResponseRestricted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsResponseRestricted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_IsResponseRestricted(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsResponseRestricted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.HeaderParser */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Parser() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Parser");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HeaderParser */
			void set_Parser(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Parser");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T HeaderName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HeaderName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_HeaderName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("HeaderName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AllowMultiValues() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AllowMultiValues");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_AllowMultiValues(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("AllowMultiValues");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
