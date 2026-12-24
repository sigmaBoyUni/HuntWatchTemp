#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class DelayedRegex : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "DelayedRegex", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Text.RegularExpressions.Regex */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _AsRegex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_AsRegex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.RegularExpressions.Regex */
			void set__AsRegex(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_AsRegex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _AsString() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_AsString");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__AsString(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_AsString");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Text.RegularExpressions.Regex */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsRegex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsRegex", 0);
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
