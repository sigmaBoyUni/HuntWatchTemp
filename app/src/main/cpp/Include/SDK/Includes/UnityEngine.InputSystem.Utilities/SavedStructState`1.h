#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			class SavedStructState$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "SavedStructState`1", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: T */
				template <typename T = void*> T m_State() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_State");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: T */
				void set_m_State(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("m_State");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.SavedStructState`1/TypedRestore<T> */
				template <typename T = void* /*GENERICTYPE*/> T m_RestoreAction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RestoreAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Utilities.SavedStructState`1/TypedRestore<T> */
				void set_m_RestoreAction(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RestoreAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_StaticDisposeCurrentState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StaticDisposeCurrentState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				void set_m_StaticDisposeCurrentState(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_StaticDisposeCurrentState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StaticDisposeCurrentState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StaticDisposeCurrentState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RestoreSavedState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RestoreSavedState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
