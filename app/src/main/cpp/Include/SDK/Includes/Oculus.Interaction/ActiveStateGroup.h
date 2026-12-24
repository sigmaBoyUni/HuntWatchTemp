#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class ActiveStateGroup : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "ActiveStateGroup", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
			template <typename T = void* /*GENERICTYPE*/> T _activeStates() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activeStates");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
			void set__activeStates(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_activeStates");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.IActiveState> */
			template <typename T = void* /*GENERICTYPE*/> T ActiveStates() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ActiveStates");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.IActiveState> */
			void set_ActiveStates(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ActiveStates");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.ActiveStateGroup/ActiveStateGroupLogicOperator */
			template <typename T = int> T _logicOperator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_logicOperator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.ActiveStateGroup/ActiveStateGroupLogicOperator */
			void set__logicOperator(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_logicOperator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Active() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Active", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllActiveStateGroup(void* /*GENERICTYPE*/ activeStates) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllActiveStateGroup", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activeStates);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectActiveStates(void* /*GENERICTYPE*/ activeStates) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectActiveStates", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activeStates);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalLogicOperator(int logicOperator) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalLogicOperator", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](logicOperator);
			}
			
		};
	}
}
