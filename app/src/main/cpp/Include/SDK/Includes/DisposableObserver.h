#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DisposableObserver : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DisposableObserver", BNM::Image("Unity.InputSystem.dll"));
		}
		
		/* @brief Orig Type: System.IObserver`1<UnityEngine.InputSystem.LowLevel.InputEventPtr> */
		template <typename T = void* /*GENERICTYPE*/> T observer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("observer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IObserver`1<UnityEngine.InputSystem.LowLevel.InputEventPtr> */
		void set_observer(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("observer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
