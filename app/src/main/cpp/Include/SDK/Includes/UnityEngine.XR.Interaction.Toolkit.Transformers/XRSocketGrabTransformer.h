#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Transformers {
					class XRSocketGrabTransformer : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Transformers", "XRSocketGrabTransformer", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: System.Single */
						template <typename T = float> static T k_SocketSnappingAxisTolerance() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_SocketSnappingAxisTolerance");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						static void set_k_SocketSnappingAxisTolerance(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_SocketSnappingAxisTolerance");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T $canProcess$() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$canProcess$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_$canProcess$(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$canProcess$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T $socketSnappingRadius$() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$socketSnappingRadius$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_$socketSnappingRadius$(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$socketSnappingRadius$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.SocketScaleMode */
						template <typename T = int> T $scaleMode$() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$scaleMode$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.SocketScaleMode */
						void set_$scaleMode$(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$scaleMode$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: Unity.Mathematics.float3 */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T $fixedScale$() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$fixedScale$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: Unity.Mathematics.float3 */
						void set_$fixedScale$(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$fixedScale$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: Unity.Mathematics.float3 */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T $targetBoundsSize$() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$targetBoundsSize$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: Unity.Mathematics.float3 */
						void set_$targetBoundsSize$(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$targetBoundsSize$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractor */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T $socketInteractor$() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$socketInteractor$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractor */
						void set_$socketInteractor$(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$socketInteractor$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRInteractable,Unity.Mathematics.float3> */
						template <typename T = void* /*GENERICTYPE*/> T m_InitialScale() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InitialScale");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRInteractable,Unity.Mathematics.float3> */
						void set_m_InitialScale(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InitialScale");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRInteractable,Unity.Mathematics.float3> */
						template <typename T = void* /*GENERICTYPE*/> T m_InteractableBoundsSize() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractableBoundsSize");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRInteractable,Unity.Mathematics.float3> */
						void set_m_InteractableBoundsSize(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InteractableBoundsSize");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_canProcess() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canProcess", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_canProcess(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_canProcess", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_socketSnappingRadius() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_socketSnappingRadius", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_socketSnappingRadius(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_socketSnappingRadius", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.SocketScaleMode */
						template <typename T = int> T get_scaleMode() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scaleMode", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_scaleMode(int $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_scaleMode", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: Unity.Mathematics.float3 */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_fixedScale() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fixedScale", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_fixedScale(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fixedScale", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: Unity.Mathematics.float3 */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_targetBoundsSize() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_targetBoundsSize", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_targetBoundsSize(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_targetBoundsSize", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractor */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_socketInteractor() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_socketInteractor", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_socketInteractor(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_socketInteractor", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnLink(BNM::IL2CPP::Il2CppObject* grabInteractable) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLink", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabInteractable);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnGrab(BNM::IL2CPP::Il2CppObject* grabInteractable) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGrab", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabInteractable);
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
						template <typename T = void> static T UpdateTargetWithoutScale(BNM::IL2CPP::Il2CppObject* grabInteractable, BNM::IL2CPP::Il2CppObject* interactor, float snappingRadius, BNM::IL2CPP::Il2CppObject* targetPose) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTargetWithoutScale", 4);
							return __bnm__method__(grabInteractable, interactor, snappingRadius, targetPose);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T UpdateTargetWithScale(BNM::IL2CPP::Il2CppObject* grabInteractable, BNM::IL2CPP::Il2CppObject* interactor, float innerRadius, BNM::IL2CPP::Il2CppObject* initialScale, BNM::IL2CPP::Il2CppObject* initialBounds, BNM::IL2CPP::Il2CppObject* targetScale, BNM::IL2CPP::Il2CppObject* targetPose, BNM::IL2CPP::Il2CppObject* localScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTargetWithScale", 8);
							return __bnm__method__(grabInteractable, interactor, innerRadius, initialScale, initialBounds, targetScale, targetPose, localScale);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnUnlink(BNM::IL2CPP::Il2CppObject* grabInteractable) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUnlink", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabInteractable);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T RegisterInteractableScale(BNM::IL2CPP::Il2CppObject* targetInteractable, BNM::Structures::Unity::Vector3 scale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterInteractableScale", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetInteractable, scale);
						}
						/* @brief Orig Type: Unity.Mathematics.float3 */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputeSocketTargetScale(BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* initialInteractableScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeSocketTargetScale", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable, initialInteractableScale);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T GetTargetPoseForInteractable(BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject** targetPose) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTargetPoseForInteractable", 3);
							return __bnm__method__(interactable, interactor, targetPose);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> static T FastCalculateRadiusOffset(BNM::IL2CPP::Il2CppObject* initialScale, BNM::IL2CPP::Il2CppObject* targetScale, BNM::IL2CPP::Il2CppObject* initialBoundsSize, float innerRadius) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FastCalculateRadiusOffset", 4);
							return __bnm__method__(initialScale, targetScale, initialBoundsSize, innerRadius);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T FastComputeNewTrackedPose(BNM::IL2CPP::Il2CppObject* interactorAttachPos, BNM::IL2CPP::Il2CppObject* interactorAttachRot, BNM::IL2CPP::Il2CppObject* positionOffset, BNM::IL2CPP::Il2CppObject* interactableRot, BNM::IL2CPP::Il2CppObject* interactableAttachRot, BNM::IL2CPP::Il2CppObject** targetPos, BNM::IL2CPP::Il2CppObject** targetRot) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FastComputeNewTrackedPose", 7);
							return __bnm__method__(interactorAttachPos, interactorAttachRot, positionOffset, interactableRot, interactableAttachRot, targetPos, targetRot);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T IsWithinRadius(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, float radius) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsWithinRadius", 3);
							return __bnm__method__(a, b, radius);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T CalculateScaleToFit(BNM::IL2CPP::Il2CppObject* boundsSize, BNM::IL2CPP::Il2CppObject* fixedSize, BNM::IL2CPP::Il2CppObject* initialScale, float epsilon, BNM::IL2CPP::Il2CppObject** newScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateScaleToFit", 5);
							return __bnm__method__(boundsSize, fixedSize, initialScale, epsilon, newScale);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> static T FastCalculateRadiusOffset$BurstManaged(BNM::IL2CPP::Il2CppObject* initialScale, BNM::IL2CPP::Il2CppObject* targetScale, BNM::IL2CPP::Il2CppObject* initialBoundsSize, float innerRadius) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FastCalculateRadiusOffset$BurstManaged", 4);
							return __bnm__method__(initialScale, targetScale, initialBoundsSize, innerRadius);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T FastComputeNewTrackedPose$BurstManaged(BNM::IL2CPP::Il2CppObject* interactorAttachPos, BNM::IL2CPP::Il2CppObject* interactorAttachRot, BNM::IL2CPP::Il2CppObject* positionOffset, BNM::IL2CPP::Il2CppObject* interactableRot, BNM::IL2CPP::Il2CppObject* interactableAttachRot, BNM::IL2CPP::Il2CppObject** targetPos, BNM::IL2CPP::Il2CppObject** targetRot) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FastComputeNewTrackedPose$BurstManaged", 7);
							return __bnm__method__(interactorAttachPos, interactorAttachRot, positionOffset, interactableRot, interactableAttachRot, targetPos, targetRot);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T IsWithinRadius$BurstManaged(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, float radius) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsWithinRadius$BurstManaged", 3);
							return __bnm__method__(a, b, radius);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T CalculateScaleToFit$BurstManaged(BNM::IL2CPP::Il2CppObject* boundsSize, BNM::IL2CPP::Il2CppObject* fixedSize, BNM::IL2CPP::Il2CppObject* initialScale, float epsilon, BNM::IL2CPP::Il2CppObject** newScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateScaleToFit$BurstManaged", 5);
							return __bnm__method__(boundsSize, fixedSize, initialScale, epsilon, newScale);
						}
						
					};
				}
			}
		}
	}
}
