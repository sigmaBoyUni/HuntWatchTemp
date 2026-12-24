#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Samples {
			namespace PalmMenu {
				class PalmMenuExampleButtonHandlers : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Samples.PalmMenu", "PalmMenuExampleButtonHandlers", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _controlledObject() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_controlledObject");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.GameObject */
					void set__controlledObject(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_controlledObject");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Color[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _colors() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_colors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Color[] */
					void set__colors(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_colors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _rotationEnabledIcon() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rotationEnabledIcon");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.GameObject */
					void set__rotationEnabledIcon(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rotationEnabledIcon");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _rotationDisabledIcon() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rotationDisabledIcon");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.GameObject */
					void set__rotationDisabledIcon(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rotationDisabledIcon");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T _rotationLerpSpeed() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rotationLerpSpeed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set__rotationLerpSpeed(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_rotationLerpSpeed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: TMPro.TMP_Text */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _rotationDirectionText() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rotationDirectionText");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: TMPro.TMP_Text */
					void set__rotationDirectionText(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rotationDirectionText");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _rotationDirectionNames() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rotationDirectionNames");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String[] */
					void set__rotationDirectionNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_rotationDirectionNames");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.GameObject[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _rotationDirectionIcons() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rotationDirectionIcons");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.GameObject[] */
					void set__rotationDirectionIcons(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_rotationDirectionIcons");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Quaternion[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _rotationDirections() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rotationDirections");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Quaternion[] */
					void set__rotationDirections(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_rotationDirections");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: TMPro.TMP_Text */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _elevationText() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_elevationText");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: TMPro.TMP_Text */
					void set__elevationText(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_elevationText");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T _elevationChangeIncrement() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_elevationChangeIncrement");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set__elevationChangeIncrement(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_elevationChangeIncrement");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T _elevationChangeLerpSpeed() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_elevationChangeLerpSpeed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set__elevationChangeLerpSpeed(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_elevationChangeLerpSpeed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: TMPro.TMP_Text */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _shapeNameText() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_shapeNameText");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: TMPro.TMP_Text */
					void set__shapeNameText(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_shapeNameText");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _shapeNames() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_shapeNames");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String[] */
					void set__shapeNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_shapeNames");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Mesh[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _shapes() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_shapes");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Mesh[] */
					void set__shapes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_shapes");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T _currentColorIdx() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentColorIdx");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set__currentColorIdx(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_currentColorIdx");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _rotationEnabled() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rotationEnabled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__rotationEnabled(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_rotationEnabled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T _currentRotationDirectionIdx() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentRotationDirectionIdx");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set__currentRotationDirectionIdx(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_currentRotationDirectionIdx");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T _targetPosition() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_targetPosition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set__targetPosition(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_targetPosition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T _currentShapeIdx() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentShapeIdx");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set__currentShapeIdx(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_currentShapeIdx");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Start() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CycleColor() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CycleColor", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ToggleRotationEnabled() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToggleRotationEnabled", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CycleRotationDirection() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CycleRotationDirection", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T IncrementElevation(bool up) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IncrementElevation", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](up);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CycleShape(bool cycleForward) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CycleShape", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cycleForward);
					}
					
				};
			}
		}
	}
}
