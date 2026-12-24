#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Surfaces {
			class NavMeshSurface : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Surfaces", "NavMeshSurface", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _areaName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_areaName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__areaName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_areaName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _snapDistance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_snapDistance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__snapDistance(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_snapDistance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _voxelSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_voxelSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__voxelSize(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_voxelSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _calculateNormals() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_calculateNormals");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__calculateNormals(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_calculateNormals");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _areaMask() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_areaMask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__areaMask(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_areaMask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_AreaName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AreaName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AreaName(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AreaName", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_SnapDistance() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SnapDistance", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SnapDistance(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SnapDistance", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_VoxelSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoxelSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_VoxelSize(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VoxelSize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CalculateHitNormals() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CalculateHitNormals", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CalculateHitNormals(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CalculateHitNormals", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Transform() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Transform", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ClosestSurfacePoint(BNM::IL2CPP::Il2CppObject* point, BNM::IL2CPP::Il2CppObject** surfaceHit, float maxDistance) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestSurfacePoint", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, surfaceHit, maxDistance);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Raycast(BNM::IL2CPP::Il2CppObject* ray, BNM::IL2CPP::Il2CppObject** surfaceHit, float maxDistance) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ray, surfaceHit, maxDistance);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AlignHits(BNM::Structures::Unity::Vector3 point, BNM::Structures::Unity::Vector3 normal, BNM::Structures::Unity::Ray ray, BNM::IL2CPP::Il2CppObject* surfaceHit, float maxDistance) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlignHits", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, normal, ray, surfaceHit, maxDistance);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SnapSurfaceHit(BNM::IL2CPP::Il2CppObject* surfaceHit, BNM::Structures::Unity::Vector3 navMeshPoint) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SnapSurfaceHit", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](surfaceHit, navMeshPoint);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T GetNavMeshNormal(BNM::Structures::Unity::Vector3 navMeshPoint) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNavMeshNormal", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](navMeshPoint);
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
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T GetNavMeshNormalg__CalculateTangent$24_0(BNM::Structures::Unity::Vector3 direction, BNM::Structures::Unity::Vector3 centre) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<GetNavMeshNormal>g__CalculateTangent|24_0", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](direction, centre);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetNavMeshNormalg__CalculateStep$24_1(BNM::Structures::Unity::Vector3 centre, BNM::Structures::Unity::Vector3 stepDir, BNM::IL2CPP::Il2CppObject** $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<GetNavMeshNormal>g__CalculateStep|24_1", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](centre, stepDir, $value);
				}
				
			};
		}
	}
}
