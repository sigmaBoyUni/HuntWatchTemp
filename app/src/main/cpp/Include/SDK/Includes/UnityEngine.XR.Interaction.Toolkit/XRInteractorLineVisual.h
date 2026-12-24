#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRInteractorLineVisual : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRInteractorLineVisual", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_MinLineWidth() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MinLineWidth");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_MinLineWidth(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_MinLineWidth");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_MaxLineWidth() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MaxLineWidth");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_MaxLineWidth(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_MaxLineWidth");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_MinLineBendRatio() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MinLineBendRatio");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_MinLineBendRatio(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_MinLineBendRatio");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_MaxLineBendRatio() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MaxLineBendRatio");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_MaxLineBendRatio(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_MaxLineBendRatio");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_LineWidth() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineWidth");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_LineWidth(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_LineWidth");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_OverrideInteractorLineLength() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OverrideInteractorLineLength");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_OverrideInteractorLineLength(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_OverrideInteractorLineLength");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_LineLength() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineLength");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_LineLength(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_LineLength");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_AutoAdjustLineLength() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AutoAdjustLineLength");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_AutoAdjustLineLength(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AutoAdjustLineLength");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_MinLineLength() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MinLineLength");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_MinLineLength(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MinLineLength");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_UseDistanceToHitAsMaxLineLength() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UseDistanceToHitAsMaxLineLength");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_UseDistanceToHitAsMaxLineLength(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UseDistanceToHitAsMaxLineLength");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_LineRetractionDelay() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineRetractionDelay");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_LineRetractionDelay(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_LineRetractionDelay");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_LineLengthChangeSpeed() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineLengthChangeSpeed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_LineLengthChangeSpeed(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_LineLengthChangeSpeed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.AnimationCurve */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_WidthCurve() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_WidthCurve");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.AnimationCurve */
					void set_m_WidthCurve(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_WidthCurve");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_SetLineColorGradient() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SetLineColorGradient");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_SetLineColorGradient(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SetLineColorGradient");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Gradient */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ValidColorGradient() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ValidColorGradient");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Gradient */
					void set_m_ValidColorGradient(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ValidColorGradient");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Gradient */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InvalidColorGradient() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InvalidColorGradient");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Gradient */
					void set_m_InvalidColorGradient(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InvalidColorGradient");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Gradient */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_BlockedColorGradient() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BlockedColorGradient");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Gradient */
					void set_m_BlockedColorGradient(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_BlockedColorGradient");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_TreatSelectionAsValidState() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TreatSelectionAsValidState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_TreatSelectionAsValidState(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_TreatSelectionAsValidState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_SmoothMovement() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SmoothMovement");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_SmoothMovement(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SmoothMovement");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_FollowTightness() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FollowTightness");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_FollowTightness(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_FollowTightness");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_SnapThresholdDistance() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SnapThresholdDistance");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_SnapThresholdDistance(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_SnapThresholdDistance");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Reticle() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Reticle");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.GameObject */
					void set_m_Reticle(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Reticle");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_BlockedReticle() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BlockedReticle");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.GameObject */
					void set_m_BlockedReticle(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_BlockedReticle");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_StopLineAtFirstRaycastHit() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StopLineAtFirstRaycastHit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_StopLineAtFirstRaycastHit(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_StopLineAtFirstRaycastHit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_StopLineAtSelection() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StopLineAtSelection");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_StopLineAtSelection(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_StopLineAtSelection");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_SnapEndpointIfAvailable() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SnapEndpointIfAvailable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_SnapEndpointIfAvailable(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SnapEndpointIfAvailable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_LineBendRatio() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineBendRatio");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_LineBendRatio(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_LineBendRatio");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_OverrideInteractorLineOrigin() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OverrideInteractorLineOrigin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_OverrideInteractorLineOrigin(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_OverrideInteractorLineOrigin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LineOriginTransform() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineOriginTransform");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Transform */
					void set_m_LineOriginTransform(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LineOriginTransform");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_LineOriginOffset() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineOriginOffset");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_LineOriginOffset(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_LineOriginOffset");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_SquareSnapThresholdDistance() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SquareSnapThresholdDistance");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_SquareSnapThresholdDistance(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_SquareSnapThresholdDistance");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_ReticlePos() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ReticlePos");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_ReticlePos(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_ReticlePos");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_ReticleNormal() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ReticleNormal");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_ReticleNormal(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_ReticleNormal");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T m_EndPositionInLine() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EndPositionInLine");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_m_EndPositionInLine(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_EndPositionInLine");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_SnapCurve() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SnapCurve");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_SnapCurve(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SnapCurve");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_PerformSetup() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PerformSetup");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_PerformSetup(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PerformSetup");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ReticleToUse() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ReticleToUse");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.GameObject */
					void set_m_ReticleToUse(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ReticleToUse");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.LineRenderer */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LineRenderer() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineRenderer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.LineRenderer */
					void set_m_LineRenderer(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LineRenderer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.ILineRenderable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LineRenderable() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineRenderable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.ILineRenderable */
					void set_m_LineRenderable(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LineRenderable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IAdvancedLineRenderable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AdvancedLineRenderable() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AdvancedLineRenderable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IAdvancedLineRenderable */
					void set_m_AdvancedLineRenderable(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AdvancedLineRenderable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_HasAdvancedLineRenderable() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasAdvancedLineRenderable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_HasAdvancedLineRenderable(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasAdvancedLineRenderable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LineRenderableAsSelectInteractor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineRenderableAsSelectInteractor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor */
					void set_m_LineRenderableAsSelectInteractor(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LineRenderableAsSelectInteractor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractor */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LineRenderableAsHoverInteractor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineRenderableAsHoverInteractor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractor */
					void set_m_LineRenderableAsHoverInteractor(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LineRenderableAsHoverInteractor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractor */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LineRenderableAsBaseInteractor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineRenderableAsBaseInteractor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractor */
					void set_m_LineRenderableAsBaseInteractor(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LineRenderableAsBaseInteractor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRRayInteractor */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LineRenderableAsRayInteractor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineRenderableAsRayInteractor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRRayInteractor */
					void set_m_LineRenderableAsRayInteractor(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LineRenderableAsRayInteractor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Collections.NativeArray`1<UnityEngine.Vector3> */
					template <typename T = void* /*GENERICTYPE*/> T m_TargetPoints() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TargetPoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Collections.NativeArray`1<UnityEngine.Vector3> */
					void set_m_TargetPoints(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_TargetPoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T m_NumTargetPoints() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NumTargetPoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_m_NumTargetPoints(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_NumTargetPoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_TargetPointsFallback() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TargetPointsFallback");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3[] */
					void set_m_TargetPointsFallback(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_TargetPointsFallback");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Collections.NativeArray`1<UnityEngine.Vector3> */
					template <typename T = void* /*GENERICTYPE*/> T m_RenderPoints() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RenderPoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Collections.NativeArray`1<UnityEngine.Vector3> */
					void set_m_RenderPoints(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RenderPoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T m_NumRenderPoints() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NumRenderPoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_m_NumRenderPoints(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_NumRenderPoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Collections.NativeArray`1<UnityEngine.Vector3> */
					template <typename T = void* /*GENERICTYPE*/> T m_PreviousRenderPoints() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PreviousRenderPoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Collections.NativeArray`1<UnityEngine.Vector3> */
					void set_m_PreviousRenderPoints(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_PreviousRenderPoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T m_NumPreviousRenderPoints() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NumPreviousRenderPoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_m_NumPreviousRenderPoints(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_NumPreviousRenderPoints");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_ClearArray() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClearArray");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3[] */
					void set_m_ClearArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_ClearArray");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CustomReticle() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CustomReticle");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.GameObject */
					void set_m_CustomReticle(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CustomReticle");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_CustomReticleAttached() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CustomReticleAttached");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_CustomReticleAttached(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CustomReticleAttached");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableSnapVolume */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_XRInteractableSnapVolume() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_XRInteractableSnapVolume");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableSnapVolume */
					void set_m_XRInteractableSnapVolume(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_XRInteractableSnapVolume");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_NumberOfSegmentsForBendableLine() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_NumberOfSegmentsForBendableLine");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_NumberOfSegmentsForBendableLine(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_NumberOfSegmentsForBendableLine");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_PreviousShouldBendLine() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PreviousShouldBendLine");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_PreviousShouldBendLine(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PreviousShouldBendLine");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_PreviousLineDirection() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PreviousLineDirection");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_PreviousLineDirection(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_PreviousLineDirection");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_CurrentHitPoint() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentHitPoint");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_CurrentHitPoint(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_CurrentHitPoint");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_HasHitInfo() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasHitInfo");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_HasHitInfo(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasHitInfo");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_ValidHit() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ValidHit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_ValidHit(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ValidHit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_LastValidHitTime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastValidHitTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_LastValidHitTime(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_LastValidHitTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_LastValidLineLength() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastValidLineLength");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_LastValidLineLength(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_LastValidLineLength");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Collider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PreviousCollider() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PreviousCollider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Collider */
					void set_m_PreviousCollider(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PreviousCollider");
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
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_HasRayInteractor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasRayInteractor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_HasRayInteractor(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasRayInteractor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_HasBaseInteractor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasBaseInteractor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_HasBaseInteractor(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasBaseInteractor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_HasHoverInteractor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasHoverInteractor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_HasHoverInteractor(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasHoverInteractor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_HasSelectInteractor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasSelectInteractor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_HasSelectInteractor(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasSelectInteractor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableVariable`1<System.Single> */
					template <typename T = void* /*GENERICTYPE*/> T m_UserScaleVar() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UserScaleVar");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableVariable`1<System.Single> */
					void set_m_UserScaleVar(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_UserScaleVar");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables.Primitives.FloatTweenableVariable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LineLengthOverrideTweenableVariable() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LineLengthOverrideTweenableVariable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables.Primitives.FloatTweenableVariable */
					void set_m_LineLengthOverrideTweenableVariable(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LineLengthOverrideTweenableVariable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.BindingsGroup */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_BindingsGroup() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BindingsGroup");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.XR.CoreUtils.Bindings.BindingsGroup */
					void set_m_BindingsGroup(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_BindingsGroup");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_lineWidth() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lineWidth", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_lineWidth(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lineWidth", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_overrideInteractorLineLength() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_overrideInteractorLineLength", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_overrideInteractorLineLength(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_overrideInteractorLineLength", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_lineLength() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lineLength", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_lineLength(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lineLength", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_autoAdjustLineLength() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_autoAdjustLineLength", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_autoAdjustLineLength(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_autoAdjustLineLength", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_minLineLength() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minLineLength", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_minLineLength(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_minLineLength", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_useDistanceToHitAsMaxLineLength() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_useDistanceToHitAsMaxLineLength", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_useDistanceToHitAsMaxLineLength(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_useDistanceToHitAsMaxLineLength", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_lineRetractionDelay() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lineRetractionDelay", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_lineRetractionDelay(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lineRetractionDelay", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_lineLengthChangeSpeed() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lineLengthChangeSpeed", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_lineLengthChangeSpeed(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lineLengthChangeSpeed", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.AnimationCurve */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_widthCurve() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_widthCurve", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_widthCurve(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_widthCurve", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_setLineColorGradient() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_setLineColorGradient", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_setLineColorGradient(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_setLineColorGradient", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Gradient */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_validColorGradient() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_validColorGradient", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_validColorGradient(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_validColorGradient", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Gradient */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_invalidColorGradient() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_invalidColorGradient", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_invalidColorGradient(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_invalidColorGradient", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Gradient */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_blockedColorGradient() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_blockedColorGradient", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_blockedColorGradient(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_blockedColorGradient", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_treatSelectionAsValidState() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_treatSelectionAsValidState", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_treatSelectionAsValidState(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_treatSelectionAsValidState", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_smoothMovement() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_smoothMovement", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_smoothMovement(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_smoothMovement", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_followTightness() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_followTightness", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_followTightness(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_followTightness", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_snapThresholdDistance() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_snapThresholdDistance", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_snapThresholdDistance(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_snapThresholdDistance", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_reticle() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_reticle", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_reticle(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_reticle", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_blockedReticle() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_blockedReticle", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_blockedReticle(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_blockedReticle", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_stopLineAtFirstRaycastHit() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_stopLineAtFirstRaycastHit", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_stopLineAtFirstRaycastHit(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_stopLineAtFirstRaycastHit", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_stopLineAtSelection() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_stopLineAtSelection", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_stopLineAtSelection(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_stopLineAtSelection", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_snapEndpointIfAvailable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_snapEndpointIfAvailable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_snapEndpointIfAvailable(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_snapEndpointIfAvailable", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_lineBendRatio() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lineBendRatio", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_lineBendRatio(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lineBendRatio", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_overrideInteractorLineOrigin() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_overrideInteractorLineOrigin", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_overrideInteractorLineOrigin(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_overrideInteractorLineOrigin", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_lineOriginTransform() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lineOriginTransform", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_lineOriginTransform(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lineOriginTransform", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_lineOriginOffset() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lineOriginOffset", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_lineOriginOffset(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lineOriginOffset", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Reset() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnValidate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidate", 0);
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
					template <typename T = void> T OnDestroy() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T LateUpdate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnBeforeRenderLineVisual() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeRenderLineVisual", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateLineVisual() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateLineVisual", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetLinePoints(BNM::IL2CPP::Il2CppObject* linePoints, BNM::IL2CPP::Il2CppObject** numPoints) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLinePoints", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](linePoints, numPoints);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AdjustLineAndReticle(bool hasSelection, bool bendLine, BNM::IL2CPP::Il2CppObject* lineOrigin, BNM::IL2CPP::Il2CppObject* targetEndPoint) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdjustLineAndReticle", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hasSelection, bendLine, lineOrigin, targetEndPoint);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FindClosestInteractableAttachPoint(BNM::IL2CPP::Il2CppObject* lineOrigin, BNM::IL2CPP::Il2CppObject** closestPoint) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindClosestInteractableAttachPoint", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lineOrigin, closestPoint);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T EnsureSize(BNM::IL2CPP::Il2CppObject* array, int targetSize) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureSize", 2);
						return __bnm__method__(array, targetSize);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetLineOriginAndDirection(BNM::IL2CPP::Il2CppObject* targetPoints, int numTargetPoints, bool isLineStraight, BNM::IL2CPP::Il2CppObject** lineOrigin, BNM::IL2CPP::Il2CppObject** lineDirection) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLineOriginAndDirection", 5);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPoints, numTargetPoints, isLineStraight, lineOrigin, lineDirection);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ExtractHitInformation(BNM::IL2CPP::Il2CppObject* targetPoints, int numTargetPoints, BNM::IL2CPP::Il2CppObject** targetEndPoint, BNM::IL2CPP::Il2CppObject** hitSnapVolume) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractHitInformation", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPoints, numTargetPoints, targetEndPoint, hitSnapVolume);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T CalculateLineCurveRenderPoints(int numTargetPoints, float curveRatio, BNM::IL2CPP::Il2CppObject* lineOrigin, BNM::IL2CPP::Il2CppObject* lineDirection, BNM::IL2CPP::Il2CppObject* endPoint, BNM::IL2CPP::Il2CppObject* targetPoints) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateLineCurveRenderPoints", 6);
						return __bnm__method__(numTargetPoints, curveRatio, lineOrigin, lineDirection, endPoint, targetPoints);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T ComputeNewRenderPoints(int numRenderPoints, int numTargetPoints, float targetLineLength, bool shouldSmoothPoints, bool shouldOverwritePoints, float pointSmoothIncrement, BNM::IL2CPP::Il2CppObject* targetPoints, BNM::IL2CPP::Il2CppObject* previousRenderPoints, BNM::IL2CPP::Il2CppObject* renderPoints) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeNewRenderPoints", 9);
						return __bnm__method__(numRenderPoints, numTargetPoints, targetLineLength, shouldSmoothPoints, shouldOverwritePoints, pointSmoothIncrement, targetPoints, previousRenderPoints, renderPoints);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T EvaluateLineEndPoint(float targetLineLength, bool shouldSmoothPoint, BNM::IL2CPP::Il2CppObject* unsmoothedTargetPoint, BNM::IL2CPP::Il2CppObject* lastRenderPoint, BNM::IL2CPP::Il2CppObject* newRenderPoint, BNM::IL2CPP::Il2CppObject* lineLength) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EvaluateLineEndPoint", 6);
						return __bnm__method__(targetLineLength, shouldSmoothPoint, unsmoothedTargetPoint, lastRenderPoint, newRenderPoint, lineLength);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T UpdateTargetLineLength(BNM::IL2CPP::Il2CppObject* lineOrigin, BNM::IL2CPP::Il2CppObject* hitPoint, float minimumLineLength, float maximumLineLength, float lineRetractionDelaySeconds, float lineRetractionScalar, bool hasHit, bool deriveMaxLineLength) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTargetLineLength", 8);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lineOrigin, hitPoint, minimumLineLength, maximumLineLength, lineRetractionDelaySeconds, lineRetractionScalar, hasHit, deriveMaxLineLength);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AssignReticle(bool useBlockedVisuals) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssignReticle", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](useBlockedVisuals);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ClearReticle() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearReticle", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetColorGradient(BNM::IL2CPP::Il2CppObject* colorGradient) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColorGradient", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colorGradient);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateSettings() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSettings", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryFindLineRenderer() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFindLineRenderer", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ClearLineRenderer() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearLineRenderer", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FindXROrigin() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindXROrigin", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetupReticle() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupReticle", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetupBlockedReticle() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupBlockedReticle", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T AttachCustomReticle(BNM::IL2CPP::Il2CppObject* reticleInstance) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttachCustomReticle", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reticleInstance);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T RemoveCustomReticle() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveCustomReticle", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnEnableb__154_0(float userScale) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OnEnable>b__154_0", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userScale);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T EvaluateLineEndPoint$BurstManaged(float targetLineLength, bool shouldSmoothPoint, BNM::IL2CPP::Il2CppObject* unsmoothedTargetPoint, BNM::IL2CPP::Il2CppObject* lastRenderPoint, BNM::IL2CPP::Il2CppObject* newRenderPoint, BNM::IL2CPP::Il2CppObject* lineLength) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EvaluateLineEndPoint$BurstManaged", 6);
						return __bnm__method__(targetLineLength, shouldSmoothPoint, unsmoothedTargetPoint, lastRenderPoint, newRenderPoint, lineLength);
					}
					
				};
			}
		}
	}
}
