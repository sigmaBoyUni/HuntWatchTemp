#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ObserverState : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ObserverState", BNM::Image("Unity.InputSystem.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<System.IObserver`1<UnityEngine.InputSystem.LowLevel.InputEventPtr>> */
		template <typename T = void* /*GENERICTYPE*/> T observers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("observers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<System.IObserver`1<UnityEngine.InputSystem.LowLevel.InputEventPtr>> */
		void set_observers(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("observers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`2<UnityEngine.InputSystem.LowLevel.InputEventPtr,UnityEngine.InputSystem.InputDevice> */
		template <typename T = void* /*GENERICTYPE*/> T onEventDelegate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onEventDelegate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`2<UnityEngine.InputSystem.LowLevel.InputEventPtr,UnityEngine.InputSystem.InputDevice> */
		void set_onEventDelegate(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onEventDelegate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T _ctorb__2_0(BNM::IL2CPP::Il2CppObject* eventPtr, BNM::IL2CPP::Il2CppObject* device) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<.ctor>b__2_0", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventPtr, device);
		}
		
	};
}
