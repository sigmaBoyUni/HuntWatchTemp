#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class FormattableString : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "FormattableString", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_Format() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Format", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetArguments() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetArguments", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_ArgumentCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ArgumentCount", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetArgument(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetArgument", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString(BNM::IL2CPP::Il2CppObject* formatProvider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](formatProvider);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T System_IFormattable_ToString(BNM::Structures::Mono::String* ignored, BNM::IL2CPP::Il2CppObject* formatProvider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IFormattable.ToString", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ignored, formatProvider);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
