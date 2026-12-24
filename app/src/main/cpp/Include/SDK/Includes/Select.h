#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Select : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Select", BNM::Image("Unity.InputSystem.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.InputSystem.Utilities.SelectManyObservable`2<TSource,TResult> */
		template <typename T = void* /*GENERICTYPE*/> T m_Observable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Observable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.InputSystem.Utilities.SelectManyObservable`2<TSource,TResult> */
		void set_m_Observable(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Observable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IObserver`1<TResult> */
		template <typename T = void* /*GENERICTYPE*/> T m_Observer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Observer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IObserver`1<TResult> */
		void set_m_Observer(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Observer");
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
		template <typename T = void> T OnNext(void* evt) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnNext", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
		}
		
	};
}
