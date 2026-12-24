#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ForDevice : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ForDevice", BNM::Image("Unity.InputSystem.dll"));
		}
		
		/* @brief Orig Type: System.IObserver`1<UnityEngine.InputSystem.LowLevel.InputEventPtr> */
		template <typename T = void* /*GENERICTYPE*/> T m_Observer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Observer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IObserver`1<UnityEngine.InputSystem.LowLevel.InputEventPtr> */
		void set_m_Observer(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Observer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputDevice */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Device() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Device");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.InputSystem.InputDevice */
		void set_m_Device(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Device");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T m_DeviceType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Type */
		void set_m_DeviceType(BNM::MonoType* value) {
			static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("m_DeviceType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnCompleted() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCompleted", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnError(BNM::IL2CPP::Il2CppObject* error) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnError", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnNext(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnNext", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
