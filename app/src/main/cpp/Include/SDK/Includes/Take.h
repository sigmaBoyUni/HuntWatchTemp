#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Take : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Take", BNM::Image("Unity.InputSystem.dll"));
		}
		
		/* @brief Orig Type: System.IObserver`1<TValue> */
		template <typename T = void* /*GENERICTYPE*/> T m_Observer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Observer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IObserver`1<TValue> */
		void set_m_Observer(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Observer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_Remaining() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Remaining");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_Remaining(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Remaining");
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
