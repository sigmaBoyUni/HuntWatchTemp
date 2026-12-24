#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class CookieParser : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "CookieParser", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Net.CookieTokenizer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_tokenizer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_tokenizer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.CookieTokenizer */
			void set_m_tokenizer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_tokenizer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.Cookie */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_savedCookie() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_savedCookie");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.Cookie */
			void set_m_savedCookie(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_savedCookie");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.Cookie */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Get() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.Cookie */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetServer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetServer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CheckQuoted(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckQuoted", 1);
				return __bnm__method__($value);
			}
			
		};
	}
}
