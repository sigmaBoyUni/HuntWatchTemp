#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class RayInteractor : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "RayInteractor", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _selector() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_selector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__selector(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_selector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _rayOrigin() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rayOrigin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Transform */
			void set__rayOrigin(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rayOrigin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _maxRayLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxRayLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__maxRayLength(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_maxRayLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _equalDistanceThreshold() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_equalDistanceThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__equalDistanceThreshold(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_equalDistanceThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.RayInteractor/RayCandidateProperties */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _rayCandidateProperties() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rayCandidateProperties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.RayInteractor/RayCandidateProperties */
			void set__rayCandidateProperties(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rayCandidateProperties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IMovement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _movement() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_movement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IMovement */
			void set__movement(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_movement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Surfaces.SurfaceHit */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _movedHit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_movedHit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Surfaces.SurfaceHit */
			void set__movedHit(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_movedHit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _movementHitDelta() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_movementHitDelta");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Pose */
			void set__movementHitDelta(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_movementHitDelta");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T $Origin$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Origin$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_$Origin$(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$Origin$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Quaternion */
			template <typename T = BNM::Structures::Unity::Quaternion> T $Rotation$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Rotation$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Quaternion */
			void set_$Rotation$(BNM::Structures::Unity::Quaternion value) {
				static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("$Rotation$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T $Forward$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Forward$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_$Forward$(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$Forward$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T $End$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$End$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_$End$(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$End$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Nullable`1<Oculus.Interaction.Surfaces.SurfaceHit> */
			template <typename T = void* /*GENERICTYPE*/> T $CollisionInfo$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CollisionInfo$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<Oculus.Interaction.Surfaces.SurfaceHit> */
			void set_$CollisionInfo$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$CollisionInfo$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Ray */
			template <typename T = BNM::Structures::Unity::Ray> T $Ray$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Ray$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Ray */
			void set_$Ray$(BNM::Structures::Unity::Ray value) {
				static BNM::Field<BNM::Structures::Unity::Ray> __bnm__field__ = StaticClass().GetField("$Ray$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_Origin() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Origin", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Origin(BNM::Structures::Unity::Vector3 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Origin", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Quaternion */
			template <typename T = BNM::Structures::Unity::Quaternion> T get_Rotation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Rotation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Rotation(BNM::Structures::Unity::Quaternion $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Rotation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_Forward() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Forward", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Forward(BNM::Structures::Unity::Vector3 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Forward", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_End() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_End", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_End(BNM::Structures::Unity::Vector3 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_End", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_MaxRayLength() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxRayLength", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MaxRayLength(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxRayLength", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Nullable`1<Oculus.Interaction.Surfaces.SurfaceHit> */
			template <typename T = void* /*GENERICTYPE*/> T get_CollisionInfo() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CollisionInfo", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CollisionInfo(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CollisionInfo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Ray */
			template <typename T = BNM::Structures::Unity::Ray> T get_Ray() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Ray", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Ray(BNM::Structures::Unity::Ray $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Ray", 1);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoPreprocess() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoPreprocess", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CandidateProperties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CandidateProperties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Interaction.RayInteractable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputeCandidate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeCandidate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ComputeCandidateTiebreaker(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeCandidateTiebreaker", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InteractableSelected(BNM::IL2CPP::Il2CppObject* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableSelected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InteractableUnselected(BNM::IL2CPP::Il2CppObject* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableUnselected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoSelectUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoSelectUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputePointerPose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputePointerPose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllRayInteractor(BNM::IL2CPP::Il2CppObject* selector, BNM::IL2CPP::Il2CppObject* rayOrigin) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllRayInteractor", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selector, rayOrigin);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectSelector(BNM::IL2CPP::Il2CppObject* selector) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSelector", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selector);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectRayOrigin(BNM::IL2CPP::Il2CppObject* rayOrigin) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRayOrigin", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rayOrigin);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalEqualDistanceThreshold(float equalDistanceThreshold) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalEqualDistanceThreshold", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](equalDistanceThreshold);
			}
			
		};
	}
}
