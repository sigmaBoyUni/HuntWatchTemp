#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			class WhereObservable$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "WhereObservable`1", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: System.IObservable`1<TValue> */
				template <typename T = void* /*GENERICTYPE*/> T m_Source() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Source");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IObservable`1<TValue> */
				void set_m_Source(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Source");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Func`2<TValue,System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T m_Predicate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Predicate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`2<TValue,System.Boolean> */
				void set_m_Predicate(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Predicate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.IDisposable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Subscribe(void* /*GENERICTYPE*/ observer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Subscribe", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](observer);
				}
				
			};
		}
	}
}
