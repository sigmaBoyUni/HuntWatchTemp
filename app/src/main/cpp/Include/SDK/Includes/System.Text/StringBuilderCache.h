#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		class StringBuilderCache

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Text", "StringBuilderCache", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T t_cachedInstance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("t_cachedInstance");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.StringBuilder */
			static void set_t_cachedInstance(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("t_cachedInstance");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Acquire(int capacity) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Acquire", 1);
				return __bnm__method__(capacity);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Release(BNM::IL2CPP::Il2CppObject* sb) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 1);
				return __bnm__method__(sb);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetStringAndRelease(BNM::IL2CPP::Il2CppObject* sb) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStringAndRelease", 1);
				return __bnm__method__(sb);
			}
			
		};
	}
}
