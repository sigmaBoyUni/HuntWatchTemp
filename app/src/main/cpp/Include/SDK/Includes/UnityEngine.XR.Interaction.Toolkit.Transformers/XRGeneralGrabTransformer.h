#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Transformers {
					class XRGeneralGrabTransformer : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Transformers", "XRGeneralGrabTransformer", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRGeneralGrabTransformer/ManipulationAxes */
						template <typename T = int> T m_PermittedDisplacementAxes() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PermittedDisplacementAxes");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRGeneralGrabTransformer/ManipulationAxes */
						void set_m_PermittedDisplacementAxes(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_PermittedDisplacementAxes");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRGeneralGrabTransformer/ConstrainedAxisDisplacementMode */
						template <typename T = int> T m_ConstrainedAxisDisplacementMode() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ConstrainedAxisDisplacementMode");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRGeneralGrabTransformer/ConstrainedAxisDisplacementMode */
						void set_m_ConstrainedAxisDisplacementMode(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ConstrainedAxisDisplacementMode");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRGeneralGrabTransformer/TwoHandedRotationMode */
						template <typename T = int> T m_TwoHandedRotationMode() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TwoHandedRotationMode");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRGeneralGrabTransformer/TwoHandedRotationMode */
						void set_m_TwoHandedRotationMode(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_TwoHandedRotationMode");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_AllowOneHandedScaling() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllowOneHandedScaling");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_AllowOneHandedScaling(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AllowOneHandedScaling");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_AllowTwoHandedScaling() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllowTwoHandedScaling");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_AllowTwoHandedScaling(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AllowTwoHandedScaling");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_OneHandedScaleSpeed() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OneHandedScaleSpeed");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_OneHandedScaleSpeed(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_OneHandedScaleSpeed");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_ThresholdMoveRatioForScale() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ThresholdMoveRatioForScale");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_ThresholdMoveRatioForScale(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ThresholdMoveRatioForScale");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_ClampScaling() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClampScaling");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_ClampScaling(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ClampScaling");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_MinimumScaleRatio() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MinimumScaleRatio");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_MinimumScaleRatio(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MinimumScaleRatio");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_MaximumScaleRatio() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaximumScaleRatio");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_MaximumScaleRatio(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaximumScaleRatio");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_ScaleMultiplier() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScaleMultiplier");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_ScaleMultiplier(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ScaleMultiplier");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Pose */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OriginalObjectPose() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OriginalObjectPose");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Pose */
						void set_m_OriginalObjectPose(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OriginalObjectPose");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Pose */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OffsetPose() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OffsetPose");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Pose */
						void set_m_OffsetPose(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OffsetPose");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Pose */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OriginalInteractorPose() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OriginalInteractorPose");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Pose */
						void set_m_OriginalInteractorPose(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OriginalInteractorPose");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Vector3 */
						template <typename T = BNM::Structures::Unity::Vector3> T m_InteractorLocalGrabPoint() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractorLocalGrabPoint");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Vector3 */
						void set_m_InteractorLocalGrabPoint(BNM::Structures::Unity::Vector3 value) {
							static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_InteractorLocalGrabPoint");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Vector3 */
						template <typename T = BNM::Structures::Unity::Vector3> T m_ObjectLocalGrabPoint() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ObjectLocalGrabPoint");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Vector3 */
						void set_m_ObjectLocalGrabPoint(BNM::Structures::Unity::Vector3 value) {
							static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_ObjectLocalGrabPoint");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractor */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OriginalInteractor() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OriginalInteractor");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractor */
						void set_m_OriginalInteractor(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OriginalInteractor");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T m_LastGrabCount() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastGrabCount");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_m_LastGrabCount(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_LastGrabCount");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Vector3 */
						template <typename T = BNM::Structures::Unity::Vector3> T m_StartHandleBar() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartHandleBar");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Vector3 */
						void set_m_StartHandleBar(BNM::Structures::Unity::Vector3 value) {
							static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_StartHandleBar");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Vector3 */
						template <typename T = BNM::Structures::Unity::Vector3> T m_StartHandleBarNormalized() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartHandleBarNormalized");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Vector3 */
						void set_m_StartHandleBarNormalized(BNM::Structures::Unity::Vector3 value) {
							static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_StartHandleBarNormalized");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Quaternion */
						template <typename T = BNM::Structures::Unity::Quaternion> T m_StartHandleBarLookRotation() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartHandleBarLookRotation");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Quaternion */
						void set_m_StartHandleBarLookRotation(BNM::Structures::Unity::Quaternion value) {
							static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("m_StartHandleBarLookRotation");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Quaternion */
						template <typename T = BNM::Structures::Unity::Quaternion> T m_InverseStartHandleBarLookRotation() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InverseStartHandleBarLookRotation");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Quaternion */
						void set_m_InverseStartHandleBarLookRotation(BNM::Structures::Unity::Quaternion value) {
							static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("m_InverseStartHandleBarLookRotation");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Quaternion */
						template <typename T = BNM::Structures::Unity::Quaternion> T m_LastHandleBarLocalRotation() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastHandleBarLocalRotation");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Quaternion */
						void set_m_LastHandleBarLocalRotation(BNM::Structures::Unity::Quaternion value) {
							static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("m_LastHandleBarLocalRotation");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Vector3 */
						template <typename T = BNM::Structures::Unity::Vector3> T m_ScaleAtGrabStart() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScaleAtGrabStart");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Vector3 */
						void set_m_ScaleAtGrabStart(BNM::Structures::Unity::Vector3 value) {
							static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_ScaleAtGrabStart");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_FirstFrameSinceTwoHandedGrab() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FirstFrameSinceTwoHandedGrab");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_FirstFrameSinceTwoHandedGrab(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_FirstFrameSinceTwoHandedGrab");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Vector3 */
						template <typename T = BNM::Structures::Unity::Vector3> T m_LastTwoHandedUp() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastTwoHandedUp");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Vector3 */
						void set_m_LastTwoHandedUp(BNM::Structures::Unity::Vector3 value) {
							static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_LastTwoHandedUp");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Vector3 */
						template <typename T = BNM::Structures::Unity::Vector3> T m_InitialScale() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InitialScale");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Vector3 */
						void set_m_InitialScale(BNM::Structures::Unity::Vector3 value) {
							static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_InitialScale");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Vector3 */
						template <typename T = BNM::Structures::Unity::Vector3> T m_InitialScaleProportions() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InitialScaleProportions");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Vector3 */
						void set_m_InitialScaleProportions(BNM::Structures::Unity::Vector3 value) {
							static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_InitialScaleProportions");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Vector3 */
						template <typename T = BNM::Structures::Unity::Vector3> T m_MinimumScale() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MinimumScale");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Vector3 */
						void set_m_MinimumScale(BNM::Structures::Unity::Vector3 value) {
							static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_MinimumScale");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Vector3 */
						template <typename T = BNM::Structures::Unity::Vector3> T m_MaximumScale() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaximumScale");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Vector3 */
						void set_m_MaximumScale(BNM::Structures::Unity::Vector3 value) {
							static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_MaximumScale");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRGeneralGrabTransformer/ConstrainedAxisDisplacementMode */
						template <typename T = int> T m_ConstrainedAxisDisplacementModeOnGrab() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ConstrainedAxisDisplacementModeOnGrab");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRGeneralGrabTransformer/ConstrainedAxisDisplacementMode */
						void set_m_ConstrainedAxisDisplacementModeOnGrab(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ConstrainedAxisDisplacementModeOnGrab");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRGeneralGrabTransformer/ManipulationAxes */
						template <typename T = int> T m_PermittedDisplacementAxesOnGrab() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PermittedDisplacementAxesOnGrab");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRGeneralGrabTransformer/ManipulationAxes */
						void set_m_PermittedDisplacementAxesOnGrab(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_PermittedDisplacementAxesOnGrab");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRScaleValueProvider */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ScaleValueProvider() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScaleValueProvider");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRScaleValueProvider */
						void set_m_ScaleValueProvider(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ScaleValueProvider");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_HasScaleValueProvider() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasScaleValueProvider");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_HasScaleValueProvider(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasScaleValueProvider");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRGeneralGrabTransformer/ManipulationAxes */
						template <typename T = int> T get_permittedDisplacementAxes() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_permittedDisplacementAxes", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_permittedDisplacementAxes(int $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_permittedDisplacementAxes", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRGeneralGrabTransformer/ConstrainedAxisDisplacementMode */
						template <typename T = int> T get_constrainedAxisDisplacementMode() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_constrainedAxisDisplacementMode", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_constrainedAxisDisplacementMode(int $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_constrainedAxisDisplacementMode", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRGeneralGrabTransformer/TwoHandedRotationMode */
						template <typename T = int> T get_allowTwoHandedRotation() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allowTwoHandedRotation", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_allowTwoHandedRotation(int $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_allowTwoHandedRotation", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_allowOneHandedScaling() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allowOneHandedScaling", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_allowOneHandedScaling(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_allowOneHandedScaling", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_allowTwoHandedScaling() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allowTwoHandedScaling", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_allowTwoHandedScaling(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_allowTwoHandedScaling", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_oneHandedScaleSpeed() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_oneHandedScaleSpeed", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_oneHandedScaleSpeed(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_oneHandedScaleSpeed", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_thresholdMoveRatioForScale() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_thresholdMoveRatioForScale", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_thresholdMoveRatioForScale(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_thresholdMoveRatioForScale", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_clampScaling() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_clampScaling", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_clampScaling(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_clampScaling", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_minimumScaleRatio() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minimumScaleRatio", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_minimumScaleRatio(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_minimumScaleRatio", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_maximumScaleRatio() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maximumScaleRatio", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_maximumScaleRatio(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maximumScaleRatio", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_scaleMultiplier() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scaleMultiplier", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_scaleMultiplier(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_scaleMultiplier", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.XRBaseGrabTransformer/RegistrationMode */
						template <typename T = int> T get_registrationMode() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_registrationMode", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Awake() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Process(BNM::IL2CPP::Il2CppObject* grabInteractable, int updatePhase, BNM::IL2CPP::Il2CppObject* targetPose, BNM::IL2CPP::Il2CppObject* localScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 4);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabInteractable, updatePhase, targetPose, localScale);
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
						template <typename T = void> T ComputeAdjustedInteractorPose(BNM::IL2CPP::Il2CppObject* grabInteractable, BNM::IL2CPP::Il2CppObject** newHandleBar, BNM::IL2CPP::Il2CppObject** adjustedInteractorPosition, BNM::IL2CPP::Il2CppObject** adjustedInteractorRotation) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeAdjustedInteractorPose", 4);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabInteractable, newHandleBar, adjustedInteractorPosition, adjustedInteractorRotation);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T TranslateSetup(BNM::IL2CPP::Il2CppObject* interactorCentroidPose, BNM::Structures::Unity::Vector3 grabCentroid, BNM::IL2CPP::Il2CppObject* objectPose, BNM::Structures::Unity::Vector3 objectScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TranslateSetup", 4);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactorCentroidPose, grabCentroid, objectPose, objectScale);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T ComputeNewObjectPosition(BNM::IL2CPP::Il2CppObject* interactorPosition, BNM::IL2CPP::Il2CppObject* interactorRotation, BNM::IL2CPP::Il2CppObject* objectRotation, BNM::IL2CPP::Il2CppObject* objectScale, bool trackRotation, BNM::IL2CPP::Il2CppObject* offsetPosition, BNM::IL2CPP::Il2CppObject* objectLocalGrabPoint, BNM::IL2CPP::Il2CppObject* interactorLocalGrabPoint, BNM::IL2CPP::Il2CppObject** newPosition) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeNewObjectPosition", 9);
							return __bnm__method__(interactorPosition, interactorRotation, objectRotation, objectScale, trackRotation, offsetPosition, objectLocalGrabPoint, interactorLocalGrabPoint, newPosition);
						}
						/* @brief Orig Type: Unity.Mathematics.float3 */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T Scale(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Scale", 2);
							return __bnm__method__(a, b);
						}
						/* @brief Orig Type: UnityEngine.Quaternion */
						template <typename T = BNM::Structures::Unity::Quaternion> T ComputeNewObjectRotation(BNM::IL2CPP::Il2CppObject* interactorRotation, bool trackRotation) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeNewObjectRotation", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactorRotation, trackRotation);
						}
						/* @brief Orig Type: UnityEngine.Vector3 */
						template <typename T = BNM::Structures::Unity::Vector3> static T AdjustPositionForPermittedAxes(BNM::IL2CPP::Il2CppObject* targetPosition, BNM::IL2CPP::Il2CppObject* originalObjectPose, int permittedAxes, int axisDisplacementMode) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdjustPositionForPermittedAxes", 4);
							return __bnm__method__(targetPosition, originalObjectPose, permittedAxes, axisDisplacementMode);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T AdjustPositionForPermittedAxesBurst(BNM::IL2CPP::Il2CppObject* targetPosition, BNM::IL2CPP::Il2CppObject* originalObjectPose, int axisDisplacementMode, bool hasX, bool hasY, bool hasZ, BNM::IL2CPP::Il2CppObject** adjustedTargetPosition) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdjustPositionForPermittedAxesBurst", 7);
							return __bnm__method__(targetPosition, originalObjectPose, axisDisplacementMode, hasX, hasY, hasZ, adjustedTargetPosition);
						}
						/* @brief Orig Type: UnityEngine.Vector3 */
						template <typename T = BNM::Structures::Unity::Vector3> T ComputeNewScale(BNM::IL2CPP::Il2CppObject* grabInteractable, BNM::IL2CPP::Il2CppObject* startScale, BNM::IL2CPP::Il2CppObject* currentScale, BNM::IL2CPP::Il2CppObject* startHandleBar, BNM::IL2CPP::Il2CppObject* newHandleBar, bool trackScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeNewScale", 6);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabInteractable, startScale, currentScale, startHandleBar, newHandleBar, trackScale);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T ComputeNewOneHandedScale(BNM::IL2CPP::Il2CppObject* currentScale, BNM::IL2CPP::Il2CppObject* initialScaleProportions, bool clampScale, BNM::IL2CPP::Il2CppObject* minScale, BNM::IL2CPP::Il2CppObject* maxScale, float scaleDelta, float deltaTime, float scaleSpeed, BNM::IL2CPP::Il2CppObject** newScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeNewOneHandedScale", 9);
							return __bnm__method__(currentScale, initialScaleProportions, clampScale, minScale, maxScale, scaleDelta, deltaTime, scaleSpeed, newScale);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T ComputeNewTwoHandedScale(BNM::IL2CPP::Il2CppObject* startScale, BNM::IL2CPP::Il2CppObject* currentScale, BNM::IL2CPP::Il2CppObject* startHandleBar, BNM::IL2CPP::Il2CppObject* newHandleBar, bool clampScale, float scaleMultiplier, float thresholdMoveRatioForScale, BNM::IL2CPP::Il2CppObject* minScale, BNM::IL2CPP::Il2CppObject* maxScale, BNM::IL2CPP::Il2CppObject** newScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeNewTwoHandedScale", 10);
							return __bnm__method__(startScale, currentScale, startHandleBar, newHandleBar, clampScale, scaleMultiplier, thresholdMoveRatioForScale, minScale, maxScale, newScale);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T UpdateTarget(BNM::IL2CPP::Il2CppObject* grabInteractable, BNM::IL2CPP::Il2CppObject* targetPose, BNM::IL2CPP::Il2CppObject* localScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTarget", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabInteractable, targetPose, localScale);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T ComputeNewObjectPosition$BurstManaged(BNM::IL2CPP::Il2CppObject* interactorPosition, BNM::IL2CPP::Il2CppObject* interactorRotation, BNM::IL2CPP::Il2CppObject* objectRotation, BNM::IL2CPP::Il2CppObject* objectScale, bool trackRotation, BNM::IL2CPP::Il2CppObject* offsetPosition, BNM::IL2CPP::Il2CppObject* objectLocalGrabPoint, BNM::IL2CPP::Il2CppObject* interactorLocalGrabPoint, BNM::IL2CPP::Il2CppObject** newPosition) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeNewObjectPosition$BurstManaged", 9);
							return __bnm__method__(interactorPosition, interactorRotation, objectRotation, objectScale, trackRotation, offsetPosition, objectLocalGrabPoint, interactorLocalGrabPoint, newPosition);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T AdjustPositionForPermittedAxesBurst$BurstManaged(BNM::IL2CPP::Il2CppObject* targetPosition, BNM::IL2CPP::Il2CppObject* originalObjectPose, int axisDisplacementMode, bool hasX, bool hasY, bool hasZ, BNM::IL2CPP::Il2CppObject** adjustedTargetPosition) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdjustPositionForPermittedAxesBurst$BurstManaged", 7);
							return __bnm__method__(targetPosition, originalObjectPose, axisDisplacementMode, hasX, hasY, hasZ, adjustedTargetPosition);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T ComputeNewOneHandedScale$BurstManaged(BNM::IL2CPP::Il2CppObject* currentScale, BNM::IL2CPP::Il2CppObject* initialScaleProportions, bool clampScale, BNM::IL2CPP::Il2CppObject* minScale, BNM::IL2CPP::Il2CppObject* maxScale, float scaleDelta, float deltaTime, float scaleSpeed, BNM::IL2CPP::Il2CppObject** newScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeNewOneHandedScale$BurstManaged", 9);
							return __bnm__method__(currentScale, initialScaleProportions, clampScale, minScale, maxScale, scaleDelta, deltaTime, scaleSpeed, newScale);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T ComputeNewTwoHandedScale$BurstManaged(BNM::IL2CPP::Il2CppObject* startScale, BNM::IL2CPP::Il2CppObject* currentScale, BNM::IL2CPP::Il2CppObject* startHandleBar, BNM::IL2CPP::Il2CppObject* newHandleBar, bool clampScale, float scaleMultiplier, float thresholdMoveRatioForScale, BNM::IL2CPP::Il2CppObject* minScale, BNM::IL2CPP::Il2CppObject* maxScale, BNM::IL2CPP::Il2CppObject** newScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeNewTwoHandedScale$BurstManaged", 10);
							return __bnm__method__(startScale, currentScale, startHandleBar, newHandleBar, clampScale, scaleMultiplier, thresholdMoveRatioForScale, minScale, maxScale, newScale);
						}
						
					};
				}
			}
		}
	}
}
