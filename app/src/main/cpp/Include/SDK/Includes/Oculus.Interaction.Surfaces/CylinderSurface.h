#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Surfaces {
			class CylinderSurface : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Surfaces", "CylinderSurface", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.Cylinder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _cylinder() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cylinder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Cylinder */
				void set__cylinder(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cylinder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Surfaces.CylinderSurface/NormalFacing */
				template <typename T = int> T _facing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_facing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Surfaces.CylinderSurface/NormalFacing */
				void set__facing(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_facing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _height() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_height");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__height(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_height");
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
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsValid() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsValid", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_Radius() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Radius", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Cylinder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Cylinder() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Cylinder", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Transform() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Transform", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Bounds */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Bounds() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Bounds", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Surfaces.CylinderSurface/NormalFacing */
				template <typename T = int> T get_Facing() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Facing", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Facing(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Facing", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_Height() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Height", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Height(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Height", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ClosestSurfacePoint(BNM::IL2CPP::Il2CppObject* point, BNM::IL2CPP::Il2CppObject** hit, float maxDistance) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestSurfacePoint", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, hit, maxDistance);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Raycast(BNM::IL2CPP::Il2CppObject* ray, BNM::IL2CPP::Il2CppObject** hit, float maxDistance) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ray, hit, maxDistance);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T TransformScale(float val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformScale", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T CancelY(BNM::IL2CPP::Il2CppObject* vector) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelY", 1);
					return __bnm__method__(vector);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllCylinderSurface(int facing, BNM::IL2CPP::Il2CppObject* cylinder, float height) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllCylinderSurface", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](facing, cylinder, height);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectNormalFacing(int facing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectNormalFacing", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](facing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectCylinder(BNM::IL2CPP::Il2CppObject* cylinder) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectCylinder", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cylinder);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHeight(float height) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHeight", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](height);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Oculus_Interaction_Surfaces_ISurface_Raycast(BNM::IL2CPP::Il2CppObject* ray, BNM::IL2CPP::Il2CppObject** hit, float maxDistance) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Oculus.Interaction.Surfaces.ISurface.Raycast", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ray, hit, maxDistance);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Oculus_Interaction_Surfaces_ISurface_ClosestSurfacePoint(BNM::IL2CPP::Il2CppObject* point, BNM::IL2CPP::Il2CppObject** hit, float maxDistance) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Oculus.Interaction.Surfaces.ISurface.ClosestSurfacePoint", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, hit, maxDistance);
				}
				
			};
		}
	}
}
