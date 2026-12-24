#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Transformers {
					class XRDualGrabFreeTransformer : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Transformers", "XRDualGrabFreeTransformer", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRDualGrabFreeTransformer/PoseContributor */
						template <typename T = int> T m_MultiSelectPosition() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MultiSelectPosition");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRDualGrabFreeTransformer/PoseContributor */
						void set_m_MultiSelectPosition(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MultiSelectPosition");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRDualGrabFreeTransformer/PoseContributor */
						template <typename T = int> T m_MultiSelectRotation() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MultiSelectRotation");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRDualGrabFreeTransformer/PoseContributor */
						void set_m_MultiSelectRotation(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MultiSelectRotation");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Pose */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T $lastInteractorAttachPose$() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$lastInteractorAttachPose$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Pose */
						void set_$lastInteractorAttachPose$(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$lastInteractorAttachPose$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Vector3 */
						template <typename T = BNM::Structures::Unity::Vector3> T m_LastUp() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastUp");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Vector3 */
						void set_m_LastUp(BNM::Structures::Unity::Vector3 value) {
							static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_LastUp");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRDualGrabFreeTransformer/PoseContributor */
						template <typename T = int> T get_multiSelectPosition() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_multiSelectPosition", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_multiSelectPosition(int $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_multiSelectPosition", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRDualGrabFreeTransformer/PoseContributor */
						template <typename T = int> T get_multiSelectRotation() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_multiSelectRotation", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_multiSelectRotation(int $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_multiSelectRotation", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRBaseGrabTransformer/RegistrationMode */
						template <typename T = int> T get_registrationMode() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_registrationMode", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: UnityEngine.Pose */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_lastInteractorAttachPose() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lastInteractorAttachPose", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_lastInteractorAttachPose(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lastInteractorAttachPose", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnDrawGizmosSelected() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmosSelected", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnGrabCountChanged(BNM::IL2CPP::Il2CppObject* grabInteractable, BNM::IL2CPP::Il2CppObject* targetPose, BNM::Structures::Unity::Vector3 localScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGrabCountChanged", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabInteractable, targetPose, localScale);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Process(BNM::IL2CPP::Il2CppObject* grabInteractable, int updatePhase, BNM::IL2CPP::Il2CppObject* targetPose, BNM::IL2CPP::Il2CppObject* localScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 4);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabInteractable, updatePhase, targetPose, localScale);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T UpdateTarget(BNM::IL2CPP::Il2CppObject* grabInteractable, BNM::IL2CPP::Il2CppObject* targetPose) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTarget", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabInteractable, targetPose);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T UpdateTargetMulti(BNM::IL2CPP::Il2CppObject* grabInteractable, BNM::IL2CPP::Il2CppObject* targetPose) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTargetMulti", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabInteractable, targetPose);
						}
						
					};
				}
			}
		}
	}
}
