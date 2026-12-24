#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Events {
		class PersistentCallGroup : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Events", "PersistentCallGroup", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Events.PersistentCall> */
			template <typename T = void* /*GENERICTYPE*/> T m_Calls() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Calls");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Events.PersistentCall> */
			void set_m_Calls(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Calls");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Count() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Initialize(BNM::IL2CPP::Il2CppObject* invokableList, BNM::IL2CPP::Il2CppObject* unityEventBase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](invokableList, unityEventBase);
			}
			
		};
	}
}
