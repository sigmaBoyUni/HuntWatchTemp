#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					namespace Simulation {
						class XRDeviceSimulatorSettings : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation", "XRDeviceSimulatorSettings", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_AutomaticallyInstantiateSimulatorPrefab() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AutomaticallyInstantiateSimulatorPrefab");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_AutomaticallyInstantiateSimulatorPrefab(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AutomaticallyInstantiateSimulatorPrefab");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_AutomaticallyInstantiateInEditorOnly() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AutomaticallyInstantiateInEditorOnly");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_AutomaticallyInstantiateInEditorOnly(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AutomaticallyInstantiateInEditorOnly");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.GameObject */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SimulatorPrefab() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SimulatorPrefab");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.GameObject */
							void set_m_SimulatorPrefab(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SimulatorPrefab");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_automaticallyInstantiateSimulatorPrefab() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_automaticallyInstantiateSimulatorPrefab", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_automaticallyInstantiateSimulatorPrefab(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_automaticallyInstantiateSimulatorPrefab", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_automaticallyInstantiateInEditorOnly() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_automaticallyInstantiateInEditorOnly", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_automaticallyInstantiateInEditorOnly(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_automaticallyInstantiateInEditorOnly", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.GameObject */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_simulatorPrefab() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_simulatorPrefab", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_simulatorPrefab(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_simulatorPrefab", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							
						};
					}
				}
			}
		}
	}
}
