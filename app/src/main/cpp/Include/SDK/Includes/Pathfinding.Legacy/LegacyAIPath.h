#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Legacy {
		class LegacyAIPath : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Legacy", "LegacyAIPath", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T forwardLook() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("forwardLook");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_forwardLook(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("forwardLook");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T closestOnPathCheck() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("closestOnPathCheck");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_closestOnPathCheck(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("closestOnPathCheck");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T minMoveScale() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minMoveScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_minMoveScale(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("minMoveScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T currentWaypointIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentWaypointIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_currentWaypointIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentWaypointIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T lastFoundWaypointPosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastFoundWaypointPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_lastFoundWaypointPosition(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("lastFoundWaypointPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T lastFoundWaypointTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastFoundWaypointTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_lastFoundWaypointTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("lastFoundWaypointTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T targetDirection() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetDirection");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_targetDirection(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("targetDirection");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPathComplete(BNM::IL2CPP::Il2CppObject* _p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPathComplete", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](_p);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T XZSqrMagnitude(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("XZSqrMagnitude", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T CalculateVelocity(BNM::Structures::Unity::Vector3 currentPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateVelocity", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentPosition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RotateTowards(BNM::Structures::Unity::Vector3 dir) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RotateTowards", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dir);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T CalculateTargetPoint(BNM::Structures::Unity::Vector3 p, BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateTargetPoint", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, a, b);
			}
			
		};
	}
}
