#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Locomotion {
			class LocomotionTurnerInteractorVisual : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Locomotion", "LocomotionTurnerInteractorVisual", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.Locomotion.LocomotionTurnerInteractor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _turner() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_turner");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Locomotion.LocomotionTurnerInteractor */
				void set__turner(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_turner");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Locomotion.TurnerEventBroadcaster */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _broadcaster() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_broadcaster");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Locomotion.TurnerEventBroadcaster */
				void set__broadcaster(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_broadcaster");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _lookAt() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lookAt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__lookAt(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lookAt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _progress() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_progress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__progress(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_progress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IAxis1D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Progress$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Progress$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IAxis1D */
				void set_$Progress$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Progress$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _root() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_root");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__root(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_root");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Renderer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _leftArrow() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_leftArrow");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Renderer */
				void set__leftArrow(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_leftArrow");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Renderer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _rightArrow() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rightArrow");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Renderer */
				void set__rightArrow(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rightArrow");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.TubeRenderer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _leftRail() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_leftRail");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.TubeRenderer */
				void set__leftRail(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_leftRail");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.TubeRenderer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _rightRail() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rightRail");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.TubeRenderer */
				void set__rightRail(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rightRail");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.TubeRenderer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _leftTrail() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_leftTrail");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.TubeRenderer */
				void set__leftTrail(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_leftTrail");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.TubeRenderer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _rightTrail() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rightTrail");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.TubeRenderer */
				void set__rightTrail(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rightTrail");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.MaterialPropertyBlockEditor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _leftMaterialBlock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_leftMaterialBlock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.MaterialPropertyBlockEditor */
				void set__leftMaterialBlock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_leftMaterialBlock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.MaterialPropertyBlockEditor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _rightMaterialBlock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rightMaterialBlock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.MaterialPropertyBlockEditor */
				void set__rightMaterialBlock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rightMaterialBlock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _verticalOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_verticalOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__verticalOffset(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_verticalOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _radius() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_radius");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__radius(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_radius");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _margin() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_margin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__margin(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_margin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _trailLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_trailLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__trailLength(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_trailLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _maxAngle() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxAngle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__maxAngle(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_maxAngle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _railGap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_railGap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__railGap(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_railGap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _squeezeLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_squeezeLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__squeezeLength(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_squeezeLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T _disabledColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_disabledColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set__disabledColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_disabledColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T _enabledColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_enabledColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set__enabledColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_enabledColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T _highligtedColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_highligtedColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set__highligtedColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_highligtedColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T _degreesPerSegment() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_degreesPerSegment");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set__degreesPerSegment(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_degreesPerSegment");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> static T _rotationCorrectionLeft() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rotationCorrectionLeft");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Quaternion */
				static void set__rotationCorrectionLeft(BNM::Structures::Unity::Quaternion value) {
					static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("_rotationCorrectionLeft");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T _colorShaderPropertyID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_colorShaderPropertyID");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set__colorShaderPropertyID(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_colorShaderPropertyID");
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
				
				/* @brief Orig Type: Oculus.Interaction.Input.IAxis1D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Progress() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Progress", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Progress(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Progress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_VerticalOffset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VerticalOffset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_VerticalOffset(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VerticalOffset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T get_DisabledColor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DisabledColor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DisabledColor(BNM::Structures::Unity::Color $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DisabledColor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T get_EnabledColor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnabledColor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EnabledColor(BNM::Structures::Unity::Color $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnabledColor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T get_HighligtedColor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HighligtedColor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_HighligtedColor(BNM::Structures::Unity::Color $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HighligtedColor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
				template <typename T = void> T HandleTurnerStateChanged(BNM::IL2CPP::Il2CppObject* stateArgs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleTurnerStateChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stateArgs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitializeVisuals() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeVisuals", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleTurnerPostprocessed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleTurnerPostprocessed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdatePose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateArrows() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateArrows", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateArrowPosition(float angle, BNM::IL2CPP::Il2CppObject* arrow) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateArrowPosition", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](angle, arrow);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RotateTrail(float angle, BNM::IL2CPP::Il2CppObject* trail) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RotateTrail", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](angle, trail);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateTrail(float angle, BNM::IL2CPP::Il2CppObject* trail) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTrail", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](angle, trail);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateRail(float angle, float extra, BNM::IL2CPP::Il2CppObject* rail) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateRail", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](angle, extra, rail);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateColors() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateColors", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ShouldFollowArrow() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldFollowArrow", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.TubePoint[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T InitializeSegment(BNM::Structures::Unity::Vector2 minMax) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeSegment", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](minMax);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllLocomotionTurnerInteractorArrowsVisual(BNM::IL2CPP::Il2CppObject* turner, BNM::IL2CPP::Il2CppObject* root, BNM::IL2CPP::Il2CppObject* leftArrow, BNM::IL2CPP::Il2CppObject* rightArrow, BNM::IL2CPP::Il2CppObject* leftRail, BNM::IL2CPP::Il2CppObject* rightRail, BNM::IL2CPP::Il2CppObject* leftTrail, BNM::IL2CPP::Il2CppObject* rightTrail, BNM::IL2CPP::Il2CppObject* leftMaterialBlock, BNM::IL2CPP::Il2CppObject* rightMaterialBlock, float radius, float margin, float trailLength, float maxAngle, float railGap, float squeezeLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllLocomotionTurnerInteractorArrowsVisual", 16);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](turner, root, leftArrow, rightArrow, leftRail, rightRail, leftTrail, rightTrail, leftMaterialBlock, rightMaterialBlock, radius, margin, trailLength, maxAngle, railGap, squeezeLength);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectTurner(BNM::IL2CPP::Il2CppObject* turner) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectTurner", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](turner);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectRoot(BNM::IL2CPP::Il2CppObject* root) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRoot", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](root);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectLeftArrow(BNM::IL2CPP::Il2CppObject* leftArrow) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectLeftArrow", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](leftArrow);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectRightArrow(BNM::IL2CPP::Il2CppObject* rightArrow) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRightArrow", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rightArrow);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectLeftRail(BNM::IL2CPP::Il2CppObject* leftRail) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectLeftRail", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](leftRail);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectRightRail(BNM::IL2CPP::Il2CppObject* rightRail) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRightRail", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rightRail);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectLeftTrail(BNM::IL2CPP::Il2CppObject* leftTrail) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectLeftTrail", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](leftTrail);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectRightTrail(BNM::IL2CPP::Il2CppObject* rightTrail) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRightTrail", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rightTrail);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectLeftMaterialBlock(BNM::IL2CPP::Il2CppObject* leftMaterialBlock) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectLeftMaterialBlock", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](leftMaterialBlock);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectRightMaterialBlock(BNM::IL2CPP::Il2CppObject* rightMaterialBlock) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRightMaterialBlock", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rightMaterialBlock);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectRadius(float radius) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRadius", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](radius);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectMargin(float margin) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectMargin", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](margin);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectTrailLength(float trailLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectTrailLength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trailLength);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectMaxAngle(float maxAngle) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectMaxAngle", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](maxAngle);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectRailGap(float railGap) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRailGap", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](railGap);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectSqueezeLength(float squeezeLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSqueezeLength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](squeezeLength);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalBroadcaster(BNM::IL2CPP::Il2CppObject* broadcaster) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalBroadcaster", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](broadcaster);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalLookAt(BNM::IL2CPP::Il2CppObject* lookAt) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalLookAt", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lookAt);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalProgress(BNM::IL2CPP::Il2CppObject* progress) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalProgress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](progress);
				}
				
			};
		}
	}
}
