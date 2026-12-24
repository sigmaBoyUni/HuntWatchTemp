#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Surfaces {
			class PlaneSurface : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Surfaces", "PlaneSurface", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.Surfaces.PlaneSurface/NormalFacing */
				template <typename T = int> T _facing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_facing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Surfaces.PlaneSurface/NormalFacing */
				void set__facing(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_facing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _doubleSided() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_doubleSided");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__doubleSided(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_doubleSided");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.Surfaces.PlaneSurface/NormalFacing */
				template <typename T = int> T get_Facing() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Facing", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Facing(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Facing", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_DoubleSided() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DoubleSided", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DoubleSided(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DoubleSided", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T get_Normal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Normal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsPointAboveSurface(BNM::Structures::Unity::Vector3 point) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPointAboveSurface", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ClosestSurfacePoint(BNM::IL2CPP::Il2CppObject* point, BNM::IL2CPP::Il2CppObject** hit, float maxDistance) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestSurfacePoint", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, hit, maxDistance);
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Raycast(BNM::IL2CPP::Il2CppObject* ray, BNM::IL2CPP::Il2CppObject** hit, float maxDistance) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ray, hit, maxDistance);
				}
				/* @brief Orig Type: UnityEngine.Plane */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPlane() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlane", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllPlaneSurface(int facing, bool doubleSided) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllPlaneSurface", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](facing, doubleSided);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectNormalFacing(int facing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectNormalFacing", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](facing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectDoubleSided(bool doubleSided) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectDoubleSided", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](doubleSided);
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
