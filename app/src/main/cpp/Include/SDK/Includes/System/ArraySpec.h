#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class ArraySpec : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ArraySpec", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T dimensions() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dimensions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_dimensions(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("dimensions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T bound() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bound");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_bound(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("bound");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T Resolve(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resolve", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: System.Text.StringBuilder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Append(BNM::IL2CPP::Il2CppObject* sb) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sb);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
