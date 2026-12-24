#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Examples {
		class MecanimBridge : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Examples", "MecanimBridge", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T velocitySmoothing() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("velocitySmoothing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_velocitySmoothing(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("velocitySmoothing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.IAstarAI */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ai() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ai");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.IAstarAI */
			void set_ai(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ai");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Animator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T anim() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("anim");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Animator */
			void set_anim(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("anim");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T tr() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Transform */
			void set_tr(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T smoothedVelocity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("smoothedVelocity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_smoothedVelocity(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("smoothedVelocity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T prevFootPos() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prevFootPos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3[] */
			void set_prevFootPos(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("prevFootPos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Transform[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T footTransforms() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("footTransforms");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Transform[] */
			void set_footTransforms(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("footTransforms");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T CalculateBlendPoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateBlendPoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnAnimatorMove() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAnimatorMove", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> static T RotatePointAround(BNM::Structures::Unity::Vector3 point, BNM::Structures::Unity::Vector3 around, BNM::Structures::Unity::Quaternion rotation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RotatePointAround", 3);
				return __bnm__method__(point, around, rotation);
			}
			/* @brief Orig Type: UnityEngine.Quaternion */
			template <typename T = BNM::Structures::Unity::Quaternion> T RotateTowards(BNM::Structures::Unity::Vector3 direction, float maxDegrees) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RotateTowards", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](direction, maxDegrees);
			}
			
		};
	}
}
