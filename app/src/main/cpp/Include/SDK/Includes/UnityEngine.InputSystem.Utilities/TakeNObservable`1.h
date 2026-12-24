#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			class TakeNObservable$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "TakeNObservable`1", BNM::Image("Unity.InputSystem.dll"));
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
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_Count() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Count");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_Count(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Count");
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
