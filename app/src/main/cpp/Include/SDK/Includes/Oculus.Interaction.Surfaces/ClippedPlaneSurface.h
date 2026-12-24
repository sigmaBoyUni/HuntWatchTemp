#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Surfaces {
			class ClippedPlaneSurface : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Surfaces", "ClippedPlaneSurface", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Bounds */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T InfiniteBounds() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InfiniteBounds");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Bounds */
				static void set_InfiniteBounds(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InfiniteBounds");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Bounds */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T PlaneBounds() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlaneBounds");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Bounds */
				static void set_PlaneBounds(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PlaneBounds");
					__bnm__field__.Set(value);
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
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
				template <typename T = void* /*GENERICTYPE*/> T _clippers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_clippers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
				void set__clippers(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_clippers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Surfaces.IBoundsClipper> */
				template <typename T = void* /*GENERICTYPE*/> T $Clippers$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Clippers$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Surfaces.IBoundsClipper> */
				void set_$Clippers$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$Clippers$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Surfaces.IBoundsClipper> */
				template <typename T = void* /*GENERICTYPE*/> T get_Clippers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Clippers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Clippers(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Clippers", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.Surfaces.ISurface */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_BackingSurface() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BackingSurface", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Transform() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Transform", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.Surfaces.IBoundsClipper> */
				template <typename T = void* /*GENERICTYPE*/> T GetClippers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClippers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ClipBounds(BNM::IL2CPP::Il2CppObject* bounds, BNM::IL2CPP::Il2CppObject** clipped) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClipBounds", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bounds, clipped);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T ClampPoint(BNM::IL2CPP::Il2CppObject* point, BNM::IL2CPP::Il2CppObject* bounds) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClampPoint", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, bounds);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllClippedPlaneSurface(BNM::IL2CPP::Il2CppObject* planeSurface, void* /*GENERICTYPE*/ clippers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllClippedPlaneSurface", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](planeSurface, clippers);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectPlaneSurface(BNM::IL2CPP::Il2CppObject* planeSurface) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPlaneSurface", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](planeSurface);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectClippers(void* /*GENERICTYPE*/ clippers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectClippers", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clippers);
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
