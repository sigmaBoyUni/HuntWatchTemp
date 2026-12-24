#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRRayInteractor : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRRayInteractor", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_MaxRaycastHits() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MaxRaycastHits");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_MaxRaycastHits(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_MaxRaycastHits");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_MaxSpherecastHits() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MaxSpherecastHits");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_MaxSpherecastHits(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_MaxSpherecastHits");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_MinSampleFrequency() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MinSampleFrequency");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_MinSampleFrequency(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_MinSampleFrequency");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_MaxSampleFrequency() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MaxSampleFrequency");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_MaxSampleFrequency(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_MaxSampleFrequency");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					template <typename T = void* /*GENERICTYPE*/> static T s_Results() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Results");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					static void set_s_Results(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_Results");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.RaycastHit[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_SpherecastScratch() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SpherecastScratch");
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.RaycastHit[] */
					static void set_s_SpherecastScratch(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_SpherecastScratch");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.Collider> */
					template <typename T = void* /*GENERICTYPE*/> static T s_OptimalHits() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_OptimalHits");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.Collider> */
					static void set_s_OptimalHits(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_OptimalHits");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRRayInteractor/LineType */
					template <typename T = int> T m_LineType() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRRayInteractor/LineType */
					void set_m_LineType(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_LineType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_BlendVisualLinePoints() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BlendVisualLinePoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_BlendVisualLinePoints(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_BlendVisualLinePoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_MaxRaycastDistance() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxRaycastDistance");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_MaxRaycastDistance(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaxRaycastDistance");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RayOriginTransform() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RayOriginTransform");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Transform */
					void set_m_RayOriginTransform(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RayOriginTransform");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ReferenceFrame() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ReferenceFrame");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Transform */
					void set_m_ReferenceFrame(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ReferenceFrame");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_Velocity() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Velocity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_Velocity(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_Velocity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_Acceleration() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Acceleration");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_Acceleration(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_Acceleration");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_AdditionalGroundHeight() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AdditionalGroundHeight");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_AdditionalGroundHeight(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_AdditionalGroundHeight");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_AdditionalFlightTime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AdditionalFlightTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_AdditionalFlightTime(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_AdditionalFlightTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_EndPointDistance() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EndPointDistance");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_EndPointDistance(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_EndPointDistance");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_EndPointHeight() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EndPointHeight");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_EndPointHeight(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_EndPointHeight");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_ControlPointDistance() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ControlPointDistance");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_ControlPointDistance(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ControlPointDistance");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_ControlPointHeight() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ControlPointHeight");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_ControlPointHeight(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ControlPointHeight");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T m_SampleFrequency() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SampleFrequency");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_m_SampleFrequency(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_SampleFrequency");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRRayInteractor/HitDetectionType */
					template <typename T = int> T m_HitDetectionType() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HitDetectionType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRRayInteractor/HitDetectionType */
					void set_m_HitDetectionType(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_HitDetectionType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_SphereCastRadius() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SphereCastRadius");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_SphereCastRadius(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_SphereCastRadius");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_ConeCastAngle() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ConeCastAngle");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_ConeCastAngle(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ConeCastAngle");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.LayerMask */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RaycastMask() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastMask");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.LayerMask */
					void set_m_RaycastMask(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RaycastMask");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.QueryTriggerInteraction */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RaycastTriggerInteraction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastTriggerInteraction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.QueryTriggerInteraction */
					void set_m_RaycastTriggerInteraction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RaycastTriggerInteraction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRRayInteractor/QuerySnapVolumeInteraction */
					template <typename T = int> T m_RaycastSnapVolumeInteraction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastSnapVolumeInteraction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRRayInteractor/QuerySnapVolumeInteraction */
					void set_m_RaycastSnapVolumeInteraction(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_RaycastSnapVolumeInteraction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_HitClosestOnly() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HitClosestOnly");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_HitClosestOnly(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HitClosestOnly");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_HoverToSelect() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HoverToSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_HoverToSelect(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HoverToSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_HoverTimeToSelect() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HoverTimeToSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_HoverTimeToSelect(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_HoverTimeToSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_AutoDeselect() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AutoDeselect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_AutoDeselect(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AutoDeselect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_TimeToAutoDeselect() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TimeToAutoDeselect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_TimeToAutoDeselect(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TimeToAutoDeselect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_EnableUIInteraction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableUIInteraction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_EnableUIInteraction(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableUIInteraction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_BlockUIOnInteractableSelection() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BlockUIOnInteractableSelection");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_BlockUIOnInteractableSelection(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_BlockUIOnInteractableSelection");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_AllowAnchorControl() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllowAnchorControl");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_AllowAnchorControl(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AllowAnchorControl");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_UseForceGrab() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UseForceGrab");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_UseForceGrab(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UseForceGrab");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_RotateSpeed() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RotateSpeed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_RotateSpeed(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_RotateSpeed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_TranslateSpeed() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TranslateSpeed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_TranslateSpeed(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TranslateSpeed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AnchorRotateReferenceFrame() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AnchorRotateReferenceFrame");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Transform */
					void set_m_AnchorRotateReferenceFrame(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AnchorRotateReferenceFrame");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRRayInteractor/AnchorRotationMode */
					template <typename T = int> T m_AnchorRotationMode() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AnchorRotationMode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRRayInteractor/AnchorRotationMode */
					void set_m_AnchorRotationMode(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_AnchorRotationMode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.UIHoverEnterEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_UIHoverEntered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UIHoverEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.UIHoverEnterEvent */
					void set_m_UIHoverEntered(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_UIHoverEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.UIHoverExitEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_UIHoverExited() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UIHoverExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.UIHoverExitEvent */
					void set_m_UIHoverExited(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_UIHoverExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_EnableARRaycasting() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableARRaycasting");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_EnableARRaycasting(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableARRaycasting");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_OccludeARHitsWith3DObjects() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OccludeARHitsWith3DObjects");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_OccludeARHitsWith3DObjects(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_OccludeARHitsWith3DObjects");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_OccludeARHitsWith2DObjects() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OccludeARHitsWith2DObjects");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_OccludeARHitsWith2DObjects(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_OccludeARHitsWith2DObjects");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $currentNearestValidTarget$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$currentNearestValidTarget$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractable */
					void set_$currentNearestValidTarget$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$currentNearestValidTarget$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T $rayEndPoint$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$rayEndPoint$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_$rayEndPoint$(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$rayEndPoint$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $rayEndTransform$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$rayEndTransform$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Transform */
					void set_$rayEndTransform$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$rayEndTransform$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.ScaleMode */
					template <typename T = int> T m_ScaleMode() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScaleMode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.ScaleMode */
					void set_m_ScaleMode(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ScaleMode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T $scaleValue$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$scaleValue$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_$scaleValue$(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$scaleValue$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_HasRayOriginTransform() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasRayOriginTransform");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_HasRayOriginTransform(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasRayOriginTransform");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_HasReferenceFrame() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasReferenceFrame");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_HasReferenceFrame(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasReferenceFrame");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_ScaleInputActive() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScaleInputActive");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_ScaleInputActive(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ScaleInputActive");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T m_ValidTargets() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ValidTargets");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
					void set_m_ValidTargets(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ValidTargets");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_LastTimeHoveredObjectChanged() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastTimeHoveredObjectChanged");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_LastTimeHoveredObjectChanged(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_LastTimeHoveredObjectChanged");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_PassedHoverTimeToSelect() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PassedHoverTimeToSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_PassedHoverTimeToSelect(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PassedHoverTimeToSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_LastTimeAutoSelected() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastTimeAutoSelected");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_LastTimeAutoSelected(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_LastTimeAutoSelected");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_PassedTimeToAutoDeselect() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PassedTimeToAutoDeselect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_PassedTimeToAutoDeselect(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PassedTimeToAutoDeselect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LastUIObject() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastUIObject");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.GameObject */
					void set_m_LastUIObject(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LastUIObject");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_LastTimeHoveredUIChanged() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastTimeHoveredUIChanged");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_LastTimeHoveredUIChanged(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_LastTimeHoveredUIChanged");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_HoverUISelectActive() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HoverUISelectActive");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_HoverUISelectActive(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HoverUISelectActive");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_BlockUIAutoDeselect() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BlockUIAutoDeselect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_BlockUIAutoDeselect(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_BlockUIAutoDeselect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.RaycastHit[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_RaycastHits() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastHits");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.RaycastHit[] */
					void set_m_RaycastHits(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_RaycastHits");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T m_RaycastHitsCount() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastHitsCount");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_m_RaycastHitsCount(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_RaycastHitsCount");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRRayInteractor/RaycastHitComparer */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RaycastHitComparer() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastHitComparer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRRayInteractor/RaycastHitComparer */
					void set_m_RaycastHitComparer(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RaycastHitComparer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRRayInteractor/SamplePoint> */
					template <typename T = void* /*GENERICTYPE*/> T m_SamplePoints() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SamplePoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRRayInteractor/SamplePoint> */
					void set_m_SamplePoints(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SamplePoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T m_SamplePointsFrameUpdated() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SamplePointsFrameUpdated");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_m_SamplePointsFrameUpdated(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_SamplePointsFrameUpdated");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T m_RaycastHitEndpointIndex() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastHitEndpointIndex");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_m_RaycastHitEndpointIndex(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_RaycastHitEndpointIndex");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T m_UIRaycastHitEndpointIndex() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UIRaycastHitEndpointIndex");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_m_UIRaycastHitEndpointIndex(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_UIRaycastHitEndpointIndex");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Mathematics.float3[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_ControlPoints() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ControlPoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Mathematics.float3[] */
					void set_m_ControlPoints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_ControlPoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Mathematics.float3[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_HitChordControlPoints() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HitChordControlPoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Mathematics.float3[] */
					void set_m_HitChordControlPoints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_HitChordControlPoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRRayInteractor/SamplePoint> */
					template <typename T = void* /*GENERICTYPE*/> static T s_ScratchSamplePoints() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ScratchSamplePoints");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRRayInteractor/SamplePoint> */
					static void set_s_ScratchSamplePoints(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_ScratchSamplePoints");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Mathematics.float3[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_ScratchControlPoints() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ScratchControlPoints");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Mathematics.float3[] */
					static void set_s_ScratchControlPoints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_ScratchControlPoints");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.PhysicsScene */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LocalPhysicsScene() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LocalPhysicsScene");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.PhysicsScene */
					void set_m_LocalPhysicsScene(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LocalPhysicsScene");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.RegisteredUIInteractorCache */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RegisteredUIInteractorCache() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RegisteredUIInteractorCache");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.RegisteredUIInteractorCache */
					void set_m_RegisteredUIInteractorCache(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RegisteredUIInteractorCache");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_RaycastHitOccurred() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastHitOccurred");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_RaycastHitOccurred(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_RaycastHitOccurred");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.RaycastHit */
					template <typename T = BNM::Structures::Unity::RaycastHit> T m_RaycastHit() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastHit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.RaycastHit */
					void set_m_RaycastHit(BNM::Structures::Unity::RaycastHit value) {
						static BNM::Field<BNM::Structures::Unity::RaycastHit> __bnm__field__ = StaticClass().GetField("m_RaycastHit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.EventSystems.RaycastResult */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_UIRaycastHit() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UIRaycastHit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.EventSystems.RaycastResult */
					void set_m_UIRaycastHit(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_UIRaycastHit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_IsUIHitClosest() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsUIHitClosest");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_IsUIHitClosest(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsUIHitClosest");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RaycastInteractable() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastInteractable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractable */
					void set_m_RaycastInteractable(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RaycastInteractable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.ActionBasedController */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ActionBasedController() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionBasedController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.ActionBasedController */
					void set_m_ActionBasedController(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ActionBasedController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRController */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DeviceBasedController() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceBasedController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRController */
					void set_m_DeviceBasedController(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DeviceBasedController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRScreenSpaceController */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ScreenSpaceController() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScreenSpaceController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRScreenSpaceController */
					void set_m_ScreenSpaceController(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ScreenSpaceController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_IsActionBasedController() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsActionBasedController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_IsActionBasedController(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsActionBasedController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_IsDeviceBasedController() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsDeviceBasedController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_IsDeviceBasedController(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsDeviceBasedController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_IsScreenSpaceController() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsScreenSpaceController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_IsScreenSpaceController(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsScreenSpaceController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRRayInteractor/LineType */
					template <typename T = int> T get_lineType() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lineType", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_lineType(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lineType", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_blendVisualLinePoints() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_blendVisualLinePoints", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_blendVisualLinePoints(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_blendVisualLinePoints", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_maxRaycastDistance() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxRaycastDistance", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_maxRaycastDistance(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxRaycastDistance", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rayOriginTransform() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rayOriginTransform", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_rayOriginTransform(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rayOriginTransform", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_referenceFrame() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_referenceFrame", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_referenceFrame(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_referenceFrame", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_velocity() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_velocity", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_velocity(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_velocity", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_acceleration() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_acceleration", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_acceleration(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_acceleration", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_additionalGroundHeight() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_additionalGroundHeight", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_additionalGroundHeight(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_additionalGroundHeight", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_additionalFlightTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_additionalFlightTime", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_additionalFlightTime(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_additionalFlightTime", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_endPointDistance() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_endPointDistance", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_endPointDistance(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_endPointDistance", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_endPointHeight() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_endPointHeight", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_endPointHeight(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_endPointHeight", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_controlPointDistance() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_controlPointDistance", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_controlPointDistance(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_controlPointDistance", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_controlPointHeight() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_controlPointHeight", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_controlPointHeight(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_controlPointHeight", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_sampleFrequency() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sampleFrequency", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_sampleFrequency(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_sampleFrequency", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRRayInteractor/HitDetectionType */
					template <typename T = int> T get_hitDetectionType() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hitDetectionType", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hitDetectionType(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hitDetectionType", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_sphereCastRadius() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sphereCastRadius", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_sphereCastRadius(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_sphereCastRadius", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_coneCastAngle() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_coneCastAngle", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_coneCastAngle(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_coneCastAngle", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.LayerMask */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_raycastMask() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_raycastMask", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_raycastMask(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_raycastMask", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.QueryTriggerInteraction */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_raycastTriggerInteraction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_raycastTriggerInteraction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_raycastTriggerInteraction(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_raycastTriggerInteraction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRRayInteractor/QuerySnapVolumeInteraction */
					template <typename T = int> T get_raycastSnapVolumeInteraction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_raycastSnapVolumeInteraction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_raycastSnapVolumeInteraction(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_raycastSnapVolumeInteraction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_hitClosestOnly() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hitClosestOnly", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hitClosestOnly(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hitClosestOnly", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_hoverToSelect() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hoverToSelect", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hoverToSelect(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hoverToSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_hoverTimeToSelect() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hoverTimeToSelect", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hoverTimeToSelect(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hoverTimeToSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_autoDeselect() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_autoDeselect", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_autoDeselect(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_autoDeselect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_timeToAutoDeselect() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_timeToAutoDeselect", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_timeToAutoDeselect(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_timeToAutoDeselect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_enableUIInteraction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableUIInteraction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_enableUIInteraction(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableUIInteraction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_blockUIOnInteractableSelection() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_blockUIOnInteractableSelection", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_blockUIOnInteractableSelection(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_blockUIOnInteractableSelection", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_allowAnchorControl() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allowAnchorControl", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_allowAnchorControl(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_allowAnchorControl", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_useForceGrab() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_useForceGrab", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_useForceGrab(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_useForceGrab", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_rotateSpeed() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rotateSpeed", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_rotateSpeed(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rotateSpeed", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_translateSpeed() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_translateSpeed", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_translateSpeed(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_translateSpeed", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_anchorRotateReferenceFrame() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_anchorRotateReferenceFrame", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_anchorRotateReferenceFrame(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_anchorRotateReferenceFrame", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRRayInteractor/AnchorRotationMode */
					template <typename T = int> T get_anchorRotationMode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_anchorRotationMode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_anchorRotationMode(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_anchorRotationMode", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.UIHoverEnterEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_uiHoverEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uiHoverEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_uiHoverEntered(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uiHoverEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.UIHoverExitEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_uiHoverExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uiHoverExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_uiHoverExited(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uiHoverExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_enableARRaycasting() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableARRaycasting", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_enableARRaycasting(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableARRaycasting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_occludeARHitsWith3DObjects() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_occludeARHitsWith3DObjects", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_occludeARHitsWith3DObjects(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_occludeARHitsWith3DObjects", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_occludeARHitsWith2DObjects() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_occludeARHitsWith2DObjects", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_occludeARHitsWith2DObjects(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_occludeARHitsWith2DObjects", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_angle() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_angle", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_currentNearestValidTarget() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentNearestValidTarget", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_currentNearestValidTarget(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_currentNearestValidTarget", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T get_rayEndPoint() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rayEndPoint", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_rayEndPoint(BNM::Structures::Unity::Vector3 $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rayEndPoint", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rayEndTransform() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rayEndTransform", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_rayEndTransform(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rayEndTransform", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.ScaleMode */
					template <typename T = int> T get_scaleMode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scaleMode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_scaleMode(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_scaleMode", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_scaleValue() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scaleValue", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_scaleValue(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_scaleValue", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_effectiveRayOrigin() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_effectiveRayOrigin", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T get_referenceUp() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_referenceUp", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T get_referencePosition() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_referencePosition", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_closestAnyHitIndex() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_closestAnyHitIndex", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnValidate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnXRControllerChanged() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnXRControllerChanged", 0);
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
					template <typename T = void> T OnDrawGizmosSelected() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmosSelected", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T DrawQuadraticBezierGizmo(BNM::Structures::Unity::Vector3 p0, BNM::Structures::Unity::Vector3 p1, BNM::Structures::Unity::Vector3 p2) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawQuadraticBezierGizmo", 3);
						return __bnm__method__(p0, p1, p2);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FindReferenceFrame() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindReferenceFrame", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CreateRayOrigin() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateRayOrigin", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_XR_Interaction_Toolkit_IXRRayProvider_GetOrCreateRayOrigin() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRRayProvider.GetOrCreateRayOrigin", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_XR_Interaction_Toolkit_IXRRayProvider_GetOrCreateAttachTransform() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRRayProvider.GetOrCreateAttachTransform", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRRayProvider_SetRayOrigin(BNM::IL2CPP::Il2CppObject* newOrigin) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRRayProvider.SetRayOrigin", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newOrigin);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_IXRRayProvider_SetAttachTransform(BNM::IL2CPP::Il2CppObject* newAttach) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRRayProvider.SetAttachTransform", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newAttach);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsOverUIGameObject() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsOverUIGameObject", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetLinePoints(BNM::IL2CPP::Il2CppObject* linePoints, BNM::IL2CPP::Il2CppObject** numPoints, void* /*GENERICTYPE*/ rayOriginOverride) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLinePoints", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](linePoints, numPoints, rayOriginOverride);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetLinePoints_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* linePoints, BNM::IL2CPP::Il2CppObject** numPoints) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLinePoints", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](linePoints, numPoints);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetLineOriginAndDirection(BNM::IL2CPP::Il2CppObject** origin, BNM::IL2CPP::Il2CppObject** direction) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLineOriginAndDirection", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](origin, direction);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetLineOriginAndDirection_1(void* /*GENERICTYPE*/ rayOriginOverride, BNM::IL2CPP::Il2CppObject** origin, BNM::IL2CPP::Il2CppObject** direction) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLineOriginAndDirection", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rayOriginOverride, origin, direction);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T GetLineOriginAndDirection_2(BNM::IL2CPP::Il2CppObject* rayOrigin, BNM::IL2CPP::Il2CppObject** origin, BNM::IL2CPP::Il2CppObject** direction) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLineOriginAndDirection", 3);
						return __bnm__method__(rayOrigin, origin, direction);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T EnsureCapacity(BNM::IL2CPP::Il2CppObject* linePoints, int numPoints) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureCapacity", 2);
						return __bnm__method__(linePoints, numPoints);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetHitInfo(BNM::IL2CPP::Il2CppObject** position, BNM::IL2CPP::Il2CppObject** normal, BNM::IL2CPP::Il2CppObject** positionInLine, BNM::IL2CPP::Il2CppObject** isValidTarget) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetHitInfo", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, normal, positionInLine, isValidTarget);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateUIModel(BNM::IL2CPP::Il2CppObject* model) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateUIModel", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](model);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetUIModel(BNM::IL2CPP::Il2CppObject** model) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetUIModel", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](model);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetCurrent3DRaycastHit(BNM::IL2CPP::Il2CppObject** raycastHit) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetCurrent3DRaycastHit", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](raycastHit);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetCurrent3DRaycastHit_1(BNM::IL2CPP::Il2CppObject** raycastHit, BNM::IL2CPP::Il2CppObject** raycastEndpointIndex) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetCurrent3DRaycastHit", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](raycastHit, raycastEndpointIndex);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetCurrentUIRaycastResult(BNM::IL2CPP::Il2CppObject** raycastResult) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetCurrentUIRaycastResult", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](raycastResult);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetCurrentUIRaycastResult_1(BNM::IL2CPP::Il2CppObject** raycastResult, BNM::IL2CPP::Il2CppObject** raycastEndpointIndex) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetCurrentUIRaycastResult", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](raycastResult, raycastEndpointIndex);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetCurrentRaycast(BNM::IL2CPP::Il2CppObject** raycastHit, BNM::IL2CPP::Il2CppObject** raycastHitIndex, BNM::IL2CPP::Il2CppObject** uiRaycastHit, BNM::IL2CPP::Il2CppObject** uiRaycastHitIndex, BNM::IL2CPP::Il2CppObject** isUIHitClosest) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetCurrentRaycast", 5);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](raycastHit, raycastHitIndex, uiRaycastHit, uiRaycastHitIndex, isUIHitClosest);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CacheRaycastHit() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CacheRaycastHit", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateUIHover() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateUIHover", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateBezierControlPoints(BNM::IL2CPP::Il2CppObject* lineOrigin, BNM::IL2CPP::Il2CppObject* lineDirection, BNM::IL2CPP::Il2CppObject* curveReferenceUp) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateBezierControlPoints", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lineOrigin, lineDirection, curveReferenceUp);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T GetProjectileAngle(BNM::Structures::Unity::Vector3 lineDirection) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProjectileAngle", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lineDirection);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CalculateProjectileParameters(BNM::IL2CPP::Il2CppObject* lineOrigin, BNM::IL2CPP::Il2CppObject* lineDirection, BNM::IL2CPP::Il2CppObject** initialVelocity, BNM::IL2CPP::Il2CppObject** constantAcceleration, BNM::IL2CPP::Il2CppObject** flightTime) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateProjectileParameters", 5);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lineOrigin, lineDirection, initialVelocity, constantAcceleration, flightTime);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T TryRead2DAxis(BNM::IL2CPP::Il2CppObject* action, BNM::IL2CPP::Il2CppObject** output) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryRead2DAxis", 2);
						return __bnm__method__(action, output);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T TryReadButton(BNM::IL2CPP::Il2CppObject* action) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryReadButton", 1);
						return __bnm__method__(action);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RotateAnchor(BNM::IL2CPP::Il2CppObject* anchor, float directionAmount) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RotateAnchor", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](anchor, directionAmount);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RotateAnchor_1(BNM::IL2CPP::Il2CppObject* anchor, BNM::Structures::Unity::Vector2 direction, BNM::Structures::Unity::Quaternion referenceRotation) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RotateAnchor", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](anchor, direction, referenceRotation);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T TranslateAnchor(BNM::IL2CPP::Il2CppObject* rayOrigin, BNM::IL2CPP::Il2CppObject* anchor, float directionAmount) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TranslateAnchor", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rayOrigin, anchor, directionAmount);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T PreprocessInteractor(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreprocessInteractor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ProcessInteractor(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessInteractor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetValidTargets(void* /*GENERICTYPE*/ targets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValidTargets", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targets);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CreateSamplePointsListsIfNecessary() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSamplePointsListsIfNecessary", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateSamplePointsIfNecessary() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSamplePointsIfNecessary", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateSamplePoints(int count, void* /*GENERICTYPE*/ samplePoints, void* /*GENERICTYPE*/ rayOriginOverride) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSamplePoints", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](count, samplePoints, rayOriginOverride);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateRaycastHits() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateRaycastHits", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CheckCollidersBetweenPoints(BNM::Structures::Unity::Vector3 from, BNM::Structures::Unity::Vector3 to, BNM::Structures::Unity::Vector3 origin) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckCollidersBetweenPoints", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to, origin);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T FilteredConecast(BNM::IL2CPP::Il2CppObject* from, float coneCastAngleDegrees, BNM::IL2CPP::Il2CppObject* direction, BNM::IL2CPP::Il2CppObject* origin, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results, float maxDistance, int layerMask, int queryTriggerInteraction) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilteredConecast", 8);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, coneCastAngleDegrees, direction, origin, results, maxDistance, layerMask, queryTriggerInteraction);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T FilterTriggerColliders(BNM::IL2CPP::Il2CppObject* interactionManager, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* raycastHits, int count, void* /*GENERICTYPE*/ removeRule) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterTriggerColliders", 4);
						return __bnm__method__(interactionManager, raycastHits, count, removeRule);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T RemoveAt(void* array, int index, int count) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAt", 3);
						return __bnm__method__(array, index, count);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CreateBezierCurve(void* /*GENERICTYPE*/ samplePoints, int endSamplePointIndex, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* quadraticControlPoints, void* /*GENERICTYPE*/ rayOriginOverride) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateBezierCurve", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](samplePoints, endSamplePointIndex, quadraticControlPoints, rayOriginOverride);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_isSelectActive() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isSelectActive", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_isUISelectActive() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isUISelectActive", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanHover(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanHover", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanSelect(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T GetHoverTimeToSelect(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHoverTimeToSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T GetTimeToAutoDeselect(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTimeToAutoDeselect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectEntering(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectEntering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectExiting(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectExiting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_UI_IUIHoverInteractor_OnUIHoverEntered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.UI.IUIHoverInteractor.OnUIHoverEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_XR_Interaction_Toolkit_UI_IUIHoverInteractor_OnUIHoverExited(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.UI.IUIHoverInteractor.OnUIHoverExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnUIHoverEntered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUIHoverEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnUIHoverExited(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUIHoverExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RestoreAttachTransform() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RestoreAttachTransform", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T SanitizeSampleFrequency(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SanitizeSampleFrequency", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_Velocity() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Velocity", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_Velocity(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Velocity", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_Acceleration() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Acceleration", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_Acceleration(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Acceleration", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_AdditionalFlightTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AdditionalFlightTime", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_AdditionalFlightTime(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AdditionalFlightTime", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_Angle() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Angle", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_originalAttachTransform() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_originalAttachTransform", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_originalAttachTransform(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_originalAttachTransform", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetLinePoints_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* linePoints, BNM::IL2CPP::Il2CppObject* numPoints, int _) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLinePoints", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](linePoints, numPoints, _);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetHitInfo_1(BNM::IL2CPP::Il2CppObject* position, BNM::IL2CPP::Il2CppObject* normal, BNM::IL2CPP::Il2CppObject* positionInLine, BNM::IL2CPP::Il2CppObject* isValidTarget, int _) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetHitInfo", 5);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, normal, positionInLine, isValidTarget, _);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetCurrentRaycastHit(BNM::IL2CPP::Il2CppObject** raycastHit) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentRaycastHit", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](raycastHit);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanHover_1(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanHover", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanSelect_1(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					
				};
			}
		}
	}
}
