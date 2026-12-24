#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Body {
			class SkeletonDebugGizmos : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Body", "SkeletonDebugGizmos", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.Body.SkeletonDebugGizmos/VisibilityFlags */
				template <typename T = int> T _visibility() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_visibility");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Body.SkeletonDebugGizmos/VisibilityFlags */
				void set__visibility(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_visibility");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T _jointColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set__jointColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_jointColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T _boneColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_boneColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set__boneColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_boneColor");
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
				template <typename T = float> T get_Radius() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Radius", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Radius(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Radius", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.Body.SkeletonDebugGizmos/VisibilityFlags */
				template <typename T = int> T get_Visibility() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Visibility", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Visibility(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Visibility", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T get_JointColor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_JointColor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_JointColor(BNM::Structures::Unity::Color $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_JointColor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T get_BoneColor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BoneColor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_BoneColor(BNM::Structures::Unity::Color $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BoneColor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_LineWidth() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LineWidth", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetWorldJointPose(int jointId, BNM::IL2CPP::Il2CppObject** pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetWorldJointPose", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId, pose);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetParentJointId(int jointId, int* parent) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetParentJointId", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId, parent);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_HasNegativeScale() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasNegativeScale", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Draw(int joint, int visibility) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Draw", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](joint, visibility);
				}
				
			};
		}
	}
}
