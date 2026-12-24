#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Surfaces {
			class ClippedCylinderSurface : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Surfaces", "ClippedCylinderSurface", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T EPSILON() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EPSILON");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_EPSILON(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("EPSILON");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Surfaces.CylinderSurface */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _cylinderSurface() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cylinderSurface");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Surfaces.CylinderSurface */
				void set__cylinderSurface(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cylinderSurface");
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
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Surfaces.ICylinderClipper> */
				template <typename T = void* /*GENERICTYPE*/> T $Clippers$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Clippers$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Surfaces.ICylinderClipper> */
				void set_$Clippers$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$Clippers$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Surfaces.ICylinderClipper> */
				template <typename T = void* /*GENERICTYPE*/> T get_Clippers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Clippers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Clippers(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Clippers", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
				/* @brief Orig Type: Oculus.Interaction.Cylinder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Cylinder() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Cylinder", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.Surfaces.ICylinderClipper> */
				template <typename T = void* /*GENERICTYPE*/> T GetClippers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClippers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Raycast(BNM::IL2CPP::Il2CppObject* ray, BNM::IL2CPP::Il2CppObject** hit, float maxDistance) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ray, hit, maxDistance);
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
				template <typename T = bool> T GetClipped(BNM::IL2CPP::Il2CppObject** clipped) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClipped", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipped);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ClosestSurfacePoint(BNM::IL2CPP::Il2CppObject* point, BNM::IL2CPP::Il2CppObject** hit, float maxDistance) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestSurfacePoint", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, hit, maxDistance);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllClippedCylinderSurface(BNM::IL2CPP::Il2CppObject* surface, void* /*GENERICTYPE*/ clippers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllClippedCylinderSurface", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](surface, clippers);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectCylinderSurface(BNM::IL2CPP::Il2CppObject* surface) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectCylinderSurface", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](surface);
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
