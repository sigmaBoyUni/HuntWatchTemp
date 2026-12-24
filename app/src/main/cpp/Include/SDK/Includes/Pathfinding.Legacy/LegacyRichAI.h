#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Legacy {
		class LegacyRichAI : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Legacy", "LegacyRichAI", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T preciseSlowdown() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("preciseSlowdown");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_preciseSlowdown(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("preciseSlowdown");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T raycastingForGroundPlacement() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("raycastingForGroundPlacement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_raycastingForGroundPlacement(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("raycastingForGroundPlacement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T velocity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("velocity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_velocity(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("velocity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T lastTargetPoint() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastTargetPoint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_lastTargetPoint(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("lastTargetPoint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T currentTargetDirection() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentTargetDirection");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_currentTargetDirection(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("currentTargetDirection");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T deltaTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deltaTime");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_deltaTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("deltaTime");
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
			template <typename T = BNM::Structures::Unity::Vector3> T RaycastPosition(BNM::Structures::Unity::Vector3 position, float lasty) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastPosition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, lasty);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T RotateTowards(BNM::Structures::Unity::Vector3 trotdir) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RotateTowards", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](trotdir);
			}
			
		};
	}
}
