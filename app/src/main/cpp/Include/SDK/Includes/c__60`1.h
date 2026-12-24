#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__60$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__60`1", BNM::Image("Unity.InputSystem.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.InputSystem.InputManager/<>c__60`1<TDevice> */
		template <typename T = void* /*GENERICTYPE*/> static T $$9() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$9");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.InputSystem.InputManager/<>c__60`1<TDevice> */
		static void set_$$9(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$$9");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`1<UnityEngine.InputSystem.InputDevice> */
		template <typename T = void* /*GENERICTYPE*/> static T $$9__60_0() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$9__60_0");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`1<UnityEngine.InputSystem.InputDevice> */
		static void set_$$9__60_0(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$$9__60_0");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.InputSystem.InputDevice */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T RegisterPrecompiledLayoutb__60_0() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<RegisterPrecompiledLayout>b__60_0", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
