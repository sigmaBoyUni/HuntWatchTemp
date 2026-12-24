#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class AILerp : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "AILerp", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.AutoRepathPolicy */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T autoRepath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("autoRepath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.AutoRepathPolicy */
		void set_autoRepath(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("autoRepath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T canMove() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("canMove");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_canMove(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("canMove");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T speed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("speed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_speed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("speed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.OrientationMode */
		template <typename T = int> T orientation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("orientation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.OrientationMode */
		void set_orientation(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("orientation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T enableRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_enableRotation(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("enableRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T rotationSpeed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rotationSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_rotationSpeed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("rotationSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T interpolatePathSwitches() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interpolatePathSwitches");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_interpolatePathSwitches(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("interpolatePathSwitches");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T switchPathInterpolationSpeed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("switchPathInterpolationSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_switchPathInterpolationSpeed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("switchPathInterpolationSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $reachedEndOfPath$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$reachedEndOfPath$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$reachedEndOfPath$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$reachedEndOfPath$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T $destination$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$destination$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_$destination$(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$destination$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T updatePosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("updatePosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_updatePosition(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("updatePosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T updateRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("updateRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_updateRotation(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("updateRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $isStopped$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isStopped$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$isStopped$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$isStopped$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $onSearchPath$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$onSearchPath$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_$onSearchPath$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$onSearchPath$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Seeker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T seeker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("seeker");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Seeker */
		void set_seeker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("seeker");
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
		/* @brief Orig Type: Pathfinding.ABPath */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T path() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("path");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.ABPath */
		void set_path(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("path");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T canSearchAgain() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("canSearchAgain");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_canSearchAgain(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("canSearchAgain");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T previousMovementOrigin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("previousMovementOrigin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_previousMovementOrigin(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("previousMovementOrigin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T previousMovementDirection() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("previousMovementDirection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_previousMovementDirection(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("previousMovementDirection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T pathSwitchInterpolationTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pathSwitchInterpolationTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_pathSwitchInterpolationTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("pathSwitchInterpolationTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Util.PathInterpolator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T interpolator() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interpolator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Util.PathInterpolator */
		void set_interpolator(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("interpolator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T startHasRun() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startHasRun");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_startHasRun(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("startHasRun");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T previousPosition1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("previousPosition1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_previousPosition1(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("previousPosition1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T previousPosition2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("previousPosition2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_previousPosition2(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("previousPosition2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T simulatedPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("simulatedPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_simulatedPosition(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("simulatedPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T simulatedRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("simulatedRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_simulatedRotation(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("simulatedRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T targetCompatibility() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetCompatibility");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_targetCompatibility(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("targetCompatibility");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T repathRateCompatibility() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("repathRateCompatibility");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_repathRateCompatibility(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("repathRateCompatibility");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T canSearchCompability() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("canSearchCompability");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_canSearchCompability(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("canSearchCompability");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_repathRate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_repathRate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_repathRate(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_repathRate", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_canSearch() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canSearch", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_canSearch(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_canSearch", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_rotationIn2D() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rotationIn2D", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_rotationIn2D(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rotationIn2D", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_reachedEndOfPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_reachedEndOfPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_reachedEndOfPath(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_reachedEndOfPath", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_reachedDestination() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_reachedDestination", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_destination() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_destination", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_destination(BNM::Structures::Unity::Vector3 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_destination", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_target() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_target", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_target(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_target", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_position() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_position", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T get_rotation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rotation", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_rotation(BNM::Structures::Unity::Quaternion $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rotation", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IAstarAI_Move(BNM::Structures::Unity::Vector3 deltaPosition) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IAstarAI.Move", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deltaPosition);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Pathfinding_IAstarAI_get_radius() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IAstarAI.get_radius", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IAstarAI_set_radius(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IAstarAI.set_radius", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Pathfinding_IAstarAI_get_height() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IAstarAI.get_height", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IAstarAI_set_height(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IAstarAI.set_height", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Pathfinding_IAstarAI_get_maxSpeed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IAstarAI.get_maxSpeed", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IAstarAI_set_maxSpeed(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IAstarAI.set_maxSpeed", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Pathfinding_IAstarAI_get_canSearch() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IAstarAI.get_canSearch", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IAstarAI_set_canSearch(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IAstarAI.set_canSearch", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Pathfinding_IAstarAI_get_canMove() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IAstarAI.get_canMove", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IAstarAI_set_canMove(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IAstarAI.set_canMove", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_velocity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_velocity", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T Pathfinding_IAstarAI_get_desiredVelocity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IAstarAI.get_desiredVelocity", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T Pathfinding_IAstarAI_get_steeringTarget() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IAstarAI.get_steeringTarget", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_remainingDistance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_remainingDistance", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_remainingDistance(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_remainingDistance", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_hasPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_pathPending() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pathPending", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isStopped() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isStopped", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_isStopped(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isStopped", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onSearchPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onSearchPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_onSearchPath(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onSearchPath", 1);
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
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Init() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetRemainingPath(void* /*GENERICTYPE*/ buffer, BNM::IL2CPP::Il2CppObject** stale) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRemainingPath", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, stale);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Teleport(BNM::Structures::Unity::Vector3 position, bool clearPath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Teleport", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, clearPath);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_shouldRecalculatePath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shouldRecalculatePath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ForceSearchPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceSearchPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SearchPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnTargetReached() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTargetReached", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPathComplete(BNM::IL2CPP::Il2CppObject* _p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPathComplete", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](_p);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPath(BNM::IL2CPP::Il2CppObject* path, bool updateDestinationFromPath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPath", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, updateDestinationFromPath);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ConfigurePathSwitchInterpolation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConfigurePathSwitchInterpolation", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T GetFeetPosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFeetPosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ConfigureNewPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConfigureNewPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MovementUpdate(float deltaTime, BNM::IL2CPP::Il2CppObject** nextPosition, BNM::IL2CPP::Il2CppObject** nextRotation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MovementUpdate", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deltaTime, nextPosition, nextRotation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FinalizeMovement(BNM::Structures::Unity::Vector3 nextPosition, BNM::Structures::Unity::Quaternion nextRotation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinalizeMovement", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nextPosition, nextRotation);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T SimulateRotationTowards(BNM::Structures::Unity::Vector3 direction, float deltaTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimulateRotationTowards", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](direction, deltaTime);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T CalculateNextPosition(BNM::IL2CPP::Il2CppObject** direction, float deltaTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateNextPosition", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](direction, deltaTime);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T OnUpgradeSerializedData(int version, bool unityThread) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUpgradeSerializedData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](version, unityThread);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDrawGizmos() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmos", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T Awakeb__91_0() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Awake>b__91_0", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
