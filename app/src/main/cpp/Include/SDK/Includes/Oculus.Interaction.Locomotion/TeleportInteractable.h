#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Locomotion {
			class TeleportInteractable : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Locomotion", "TeleportInteractable", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _allowTeleport() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_allowTeleport");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__allowTeleport(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_allowTeleport");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _equalDistanceToBlockerOverride() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_equalDistanceToBlockerOverride");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__equalDistanceToBlockerOverride(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_equalDistanceToBlockerOverride");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _tieBreakerScore() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tieBreakerScore");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__tieBreakerScore(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_tieBreakerScore");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _surface() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_surface");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__surface(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_surface");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Surfaces.ISurface */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Surface$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Surface$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Surfaces.ISurface */
				void set_$Surface$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Surface$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Surfaces.IBounds */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $SurfaceBounds$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SurfaceBounds$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Surfaces.IBounds */
				void set_$SurfaceBounds$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$SurfaceBounds$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _targetPoint() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_targetPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__targetPoint(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_targetPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _faceTargetDirection() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_faceTargetDirection");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__faceTargetDirection(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_faceTargetDirection");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _eyeLevel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_eyeLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__eyeLevel(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_eyeLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_AllowTeleport() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowTeleport", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AllowTeleport(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AllowTeleport", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_EqualDistanceToBlockerOverride() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EqualDistanceToBlockerOverride", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EqualDistanceToBlockerOverride(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EqualDistanceToBlockerOverride", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_TieBreakerScore() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TieBreakerScore", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TieBreakerScore(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TieBreakerScore", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.Surfaces.ISurface */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Surface() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Surface", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Surface(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Surface", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.Surfaces.IBounds */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SurfaceBounds() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SurfaceBounds", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SurfaceBounds(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SurfaceBounds", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_FaceTargetDirection() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FaceTargetDirection", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_FaceTargetDirection(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FaceTargetDirection", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_EyeLevel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EyeLevel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EyeLevel(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EyeLevel", 1);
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsInRange(BNM::IL2CPP::Il2CppObject* origin, float maxSqrDistance) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsInRange", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](origin, maxSqrDistance);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T DetectHit(BNM::Structures::Unity::Vector3 from, BNM::Structures::Unity::Vector3 to, BNM::IL2CPP::Il2CppObject** hit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetectHit", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to, hit);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T TargetPose(BNM::IL2CPP::Il2CppObject* hitPose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TargetPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hitPose);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllTeleportInteractable(BNM::IL2CPP::Il2CppObject* surface) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllTeleportInteractable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](surface);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectSurface(BNM::IL2CPP::Il2CppObject* surface) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSurface", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](surface);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalTargetPoint(BNM::IL2CPP::Il2CppObject* targetPoint) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalTargetPoint", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPoint);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Startb__31_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__31_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
