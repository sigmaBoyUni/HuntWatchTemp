#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class LocomotionSystem : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "LocomotionSystem", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.LocomotionProvider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CurrentExclusiveProvider() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentExclusiveProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.LocomotionProvider */
					void set_m_CurrentExclusiveProvider(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CurrentExclusiveProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_TimeMadeExclusive() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TimeMadeExclusive");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_TimeMadeExclusive(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TimeMadeExclusive");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_Timeout() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Timeout");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_Timeout(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_Timeout");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.XR.CoreUtils.XROrigin */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_XROrigin() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_XROrigin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.XR.CoreUtils.XROrigin */
					void set_m_XROrigin(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_XROrigin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_timeout() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_timeout", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_timeout(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_timeout", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: Unity.XR.CoreUtils.XROrigin */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_xrOrigin() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_xrOrigin", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_xrOrigin(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_xrOrigin", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_busy() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_busy", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.RequestResult */
					template <typename T = int> T RequestExclusiveOperation(BNM::IL2CPP::Il2CppObject* provider) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestExclusiveOperation", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ResetExclusivity() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetExclusivity", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.RequestResult */
					template <typename T = int> T FinishExclusiveOperation(BNM::IL2CPP::Il2CppObject* provider) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishExclusiveOperation", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRRig */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_xrRig() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_xrRig", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_xrRig(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_xrRig", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_Busy() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Busy", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
