#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class GraphUpdateScene : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "GraphUpdateScene", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T points() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("points");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3[] */
		void set_points(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("points");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T convexPoints() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("convexPoints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3[] */
		void set_convexPoints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("convexPoints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T convex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("convex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_convex(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("convex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T minBoundsHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minBoundsHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_minBoundsHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("minBoundsHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T penaltyDelta() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("penaltyDelta");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_penaltyDelta(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("penaltyDelta");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T modifyWalkability() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("modifyWalkability");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_modifyWalkability(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("modifyWalkability");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T setWalkability() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("setWalkability");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_setWalkability(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("setWalkability");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T applyOnStart() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("applyOnStart");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_applyOnStart(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("applyOnStart");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T applyOnScan() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("applyOnScan");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_applyOnScan(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("applyOnScan");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T updatePhysics() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("updatePhysics");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_updatePhysics(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("updatePhysics");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T resetPenaltyOnPhysics() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resetPenaltyOnPhysics");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_resetPenaltyOnPhysics(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("resetPenaltyOnPhysics");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T updateErosion() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("updateErosion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_updateErosion(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("updateErosion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T modifyTag() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("modifyTag");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_modifyTag(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("modifyTag");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T setTag() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("setTag");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_setTag(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("setTag");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T legacyMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("legacyMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_legacyMode(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("legacyMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T setTagInvert() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("setTagInvert");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_setTagInvert(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("setTagInvert");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T firstApplied() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("firstApplied");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_firstApplied(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("firstApplied");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T serializedVersion() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serializedVersion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_serializedVersion(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("serializedVersion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T legacyUseWorldSpace() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("legacyUseWorldSpace");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_legacyUseWorldSpace(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("legacyUseWorldSpace");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPostScan() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPostScan", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InvertSettings() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvertSettings", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RecalcConvex() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecalcConvex", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ToggleUseWorldSpace() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToggleUseWorldSpace", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LockToY() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LockToY", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Bounds */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBounds() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBounds", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Apply() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDrawGizmos() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmos", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDrawGizmosSelected() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmosSelected", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDrawGizmos_1(bool selected) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmos", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selected);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DisableLegacyMode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableLegacyMode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
