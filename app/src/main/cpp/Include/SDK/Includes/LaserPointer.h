#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class LaserPointer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "LaserPointer", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T cursorVisual() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cursorVisual");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_cursorVisual(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cursorVisual");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxLength(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: LaserPointer/LaserBeamBehavior */
		template <typename T = int> T _laserBeamBehavior() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_laserBeamBehavior");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: LaserPointer/LaserBeamBehavior */
		void set__laserBeamBehavior(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_laserBeamBehavior");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_restoreOnInputAcquired() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_restoreOnInputAcquired");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_restoreOnInputAcquired(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_restoreOnInputAcquired");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T _startPoint() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_startPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set__startPoint(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_startPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T _forward() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_forward");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set__forward(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_forward");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T _endPoint() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_endPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set__endPoint(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_endPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _hitTarget() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hitTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__hitTarget(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_hitTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LineRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T lineRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lineRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LineRenderer */
		void set_lineRenderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lineRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: LaserPointer/LaserBeamBehavior */
		template <typename T = int> T get_laserBeamBehavior() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_laserBeamBehavior", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_laserBeamBehavior(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_laserBeamBehavior", 1);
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
		template <typename T = void> T SetCursorStartDest(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 dest, BNM::Structures::Unity::Vector3 normal) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCursorStartDest", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, dest, normal);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetCursorRay(BNM::IL2CPP::Il2CppObject* t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCursorRay", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateLaserBeam(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateLaserBeam", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnInputFocusLost() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInputFocusLost", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnInputFocusAcquired() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInputFocusAcquired", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
