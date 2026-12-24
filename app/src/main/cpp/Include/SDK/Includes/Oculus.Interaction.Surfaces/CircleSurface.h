#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Surfaces {
			class CircleSurface : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Surfaces", "CircleSurface", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.Surfaces.PlaneSurface */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _planeSurface() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_planeSurface");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Surfaces.PlaneSurface */
				void set__planeSurface(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_planeSurface");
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
				
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Transform() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Transform", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Surfaces.ISurface */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_BackingSurface() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BackingSurface", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Raycast(BNM::IL2CPP::Il2CppObject* ray, BNM::IL2CPP::Il2CppObject** hit, float maxDistance) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ray, hit, maxDistance);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ClosestSurfacePoint(BNM::IL2CPP::Il2CppObject* point, BNM::IL2CPP::Il2CppObject** hit, float maxDistance) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestSurfacePoint", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, hit, maxDistance);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllCircleProximityField(BNM::IL2CPP::Il2CppObject* planeSurface) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllCircleProximityField", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](planeSurface);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectPlaneSurface(BNM::IL2CPP::Il2CppObject* planeSurface) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPlaneSurface", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](planeSurface);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalRadius(float radius) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalRadius", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](radius);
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
