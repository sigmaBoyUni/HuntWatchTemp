#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRControllerState : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRControllerState", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Double */
					template <typename T = double> T time() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("time");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Double */
					void set_time(double value) {
						static BNM::Field<double> __bnm__field__ = StaticClass().GetField("time");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.InputTrackingState */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T inputTrackingState() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inputTrackingState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.InputTrackingState */
					void set_inputTrackingState(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("inputTrackingState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T isTracked() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isTracked");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_isTracked(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isTracked");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T position() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("position");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_position(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("position");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Quaternion */
					template <typename T = BNM::Structures::Unity::Quaternion> T rotation() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rotation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Quaternion */
					void set_rotation(BNM::Structures::Unity::Quaternion value) {
						static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("rotation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractionState */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T selectInteractionState() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("selectInteractionState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractionState */
					void set_selectInteractionState(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("selectInteractionState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractionState */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T activateInteractionState() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activateInteractionState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractionState */
					void set_activateInteractionState(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("activateInteractionState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractionState */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T uiPressInteractionState() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uiPressInteractionState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractionState */
					void set_uiPressInteractionState(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("uiPressInteractionState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector2 */
					template <typename T = BNM::Structures::Unity::Vector2> T uiScrollValue() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uiScrollValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector2 */
					void set_uiScrollValue(BNM::Structures::Unity::Vector2 value) {
						static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("uiScrollValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ResetFrameDependentStates() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetFrameDependentStates", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T ToString() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.SpatialTracking.PoseDataFlags */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_poseDataFlags() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_poseDataFlags", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_poseDataFlags(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_poseDataFlags", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ResetInputs() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetInputs", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
