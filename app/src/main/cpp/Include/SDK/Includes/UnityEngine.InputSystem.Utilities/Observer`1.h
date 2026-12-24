#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			class Observer$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "Observer`1", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: System.Action`1<TValue> */
				template <typename T = void* /*GENERICTYPE*/> T m_OnNext() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnNext");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<TValue> */
				void set_m_OnNext(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnNext");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnCompleted() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnCompleted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				void set_m_OnCompleted(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnCompleted");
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
	}
}
