#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DpadAxisControl : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DpadAxisControl", BNM::Image("Unity.InputSystem.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $component$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$component$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$component$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$component$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_component() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_component", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_component(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_component", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FinishSetup() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishSetup", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ReadUnprocessedValueFromState(void* /*POINTER*/ statePtr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUnprocessedValueFromState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statePtr);
		}
		
	};
}
