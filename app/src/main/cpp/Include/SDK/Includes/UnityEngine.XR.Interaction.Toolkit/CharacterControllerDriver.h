#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class CharacterControllerDriver : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "CharacterControllerDriver", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.LocomotionProvider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LocomotionProvider() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LocomotionProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.LocomotionProvider */
					void set_m_LocomotionProvider(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LocomotionProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_MinHeight() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MinHeight");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_MinHeight(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MinHeight");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_MaxHeight() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxHeight");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_MaxHeight(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaxHeight");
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
					/* @brief Orig Type: UnityEngine.CharacterController */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CharacterController() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CharacterController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.CharacterController */
					void set_m_CharacterController(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CharacterController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.LocomotionProvider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_locomotionProvider() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_locomotionProvider", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_locomotionProvider(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_locomotionProvider", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_minHeight() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minHeight", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_minHeight(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_minHeight", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_maxHeight() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxHeight", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_maxHeight(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxHeight", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: Unity.XR.CoreUtils.XROrigin */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_xrOrigin() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_xrOrigin", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.CharacterController */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_characterController() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_characterController", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnEnable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnDisable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Start() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateCharacterController() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCharacterController", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Subscribe(BNM::IL2CPP::Il2CppObject* provider) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Subscribe", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Unsubscribe(BNM::IL2CPP::Il2CppObject* provider) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unsubscribe", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetupCharacterController() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupCharacterController", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnBeginLocomotion(BNM::IL2CPP::Il2CppObject* system) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeginLocomotion", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](system);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnEndLocomotion(BNM::IL2CPP::Il2CppObject* system) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEndLocomotion", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](system);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRRig */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_xrRig() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_xrRig", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
