#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class HmdOffset : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "HmdOffset", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _hmd() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hmd");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__hmd(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_hmd");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IHmd */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Hmd() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Hmd");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IHmd */
				void set_Hmd(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Hmd");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T _offsetTranslation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_offsetTranslation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set__offsetTranslation(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_offsetTranslation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T _offsetRotation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_offsetRotation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set__offsetRotation(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_offsetRotation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _disablePitchFromSource() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_disablePitchFromSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__disablePitchFromSource(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_disablePitchFromSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _disableYawFromSource() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_disableYawFromSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__disableYawFromSource(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_disableYawFromSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _disableRollFromSource() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_disableRollFromSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__disableRollFromSource(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_disableRollFromSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _started() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__started(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_started");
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
				template <typename T = void> T HandleHmdUpdated() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleHmdUpdated", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllHmdOffset(BNM::IL2CPP::Il2CppObject* hmd) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllHmdOffset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hmd);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHmd(BNM::IL2CPP::Il2CppObject* hmd) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHmd", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hmd);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalOffsetTranslation(BNM::Structures::Unity::Vector3 val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalOffsetTranslation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalOffsetRotation(BNM::Structures::Unity::Vector3 val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalOffsetRotation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalDisablePitchFromSource(bool val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalDisablePitchFromSource", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalDisableYawFromSource(bool val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalDisableYawFromSource", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalDisableRollFromSource(bool val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalDisableRollFromSource", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
				}
				
			};
		}
	}
}
